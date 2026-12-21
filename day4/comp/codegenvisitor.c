#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>
#include "csua.h"
#include "visitor.h"
#include "../svm/svm.h"


static size_t get_opsize(OpcodeInfo *op) {
    size_t size = strlen(op->parameter);
    size *= 2;
    return size;
}


static void gen_byte_code(CodegenVisitor* visitor, SVM_Opcode op, ...) {
    va_list ap;
    va_start(ap, op);

    OpcodeInfo oInfo = svm_opcode_info[op];
    printf("-->%s\n", oInfo.opname);
    printf("-->%s\n", oInfo.parameter);

    // pos + 1byte + operator (1byte) + operand_size
    if ((visitor->pos + 1 + 1 + (get_opsize(&oInfo))) > visitor->current_code_size) {
        visitor->code = MEM_realloc(visitor->code,
                visitor->current_code_size += visitor->CODE_ALLOC_SIZE);
    }

    visitor->code[visitor->pos++] = op & 0xff;

    for (int i = 0; i < strlen(oInfo.parameter); ++i) {
        switch(oInfo.parameter[i]) {
            case 'i': { // 2byte index
                int operand = va_arg(ap, int);
                visitor->code[visitor->pos++] = (operand >> 8) & 0xff;
                visitor->code[visitor->pos++] = operand        & 0xff;
                break;
            }
            default: {
                fprintf(stderr, "undefined parameter\n");
                exit(1);
                break;
            }
        }
    }
    /*
    for (int i = 0; i < visitor->pos; ++i) {
        printf("%02x ", visitor->code[i]);
    }
    printf("\n");
    */
    va_end(ap);
}

static uint32_t gen_jump(CodegenVisitor* visitor, SVM_Opcode op) {
    gen_byte_code(visitor, op, 0);
    return visitor->pos - 2;
}

static void set_jump_address(CodegenVisitor* visitor, uint32_t operand_pos, uint32_t address) {
    if (address > UINT16_MAX) {
        fprintf(stderr, "Jump address exceeds 16 bits\n");
        exit(1);
    }
    visitor->code[operand_pos]     = (address >> 8) & 0xff;
    visitor->code[operand_pos + 1] = address        & 0xff;
}

static int add_constant(CS_Executable* exec, CS_ConstantPool* cpp) {
    exec->constant_pool = MEM_realloc(exec->constant_pool,
            sizeof(CS_ConstantPool) * (exec->constant_pool_count+1));
    exec->constant_pool[exec->constant_pool_count] = *cpp;
    return exec->constant_pool_count++;
}


static void gen_boolean_constant(CodegenVisitor* visitor, int value) {
    CS_ConstantPool cp;

    cp.type = CS_CONSTANT_BOOLEAN;
    cp.u.c_int = value ? 1 : 0;

    int idx = add_constant(visitor->exec, &cp);

    gen_byte_code(visitor, SVM_PUSH_INT, idx);
}

static void enter_logical_expr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;

    if (cg->logical_depth >= 128) {
        fprintf(stderr, "Logical expression nesting is too deep\n");
        exit(1);
    }

    cg->logical_jump_stack[cg->logical_depth++] = 0;
}

static void notify_landexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;

    if (cg->logical_depth == 0) {
        fprintf(stderr, "Invalid logical AND state\n");
        exit(1);
    }

    cg->logical_jump_stack[cg->logical_depth - 1] =
        gen_jump(cg, SVM_JUMP_IF_FALSE);
}

static void notify_lorexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;

    if (cg->logical_depth == 0) {
        fprintf(stderr, "Invalid logical OR state\n");
        exit(1);
    }

    cg->logical_jump_stack[cg->logical_depth - 1] =
        gen_jump(cg, SVM_JUMP_IF_TRUE);
}

static void leave_logical_expr(
        Expression* expr,
        Visitor* visitor,
        int short_value) {

    CodegenVisitor* cg = (CodegenVisitor*)visitor;

    if (cg->logical_depth == 0) {
        fprintf(stderr, "Invalid logical expression state\n");
        exit(1);
    }

    uint32_t conditional_jump =
        cg->logical_jump_stack[cg->logical_depth - 1];

    if (conditional_jump == 0) {
        fprintf(stderr, "Logical jump was not generated\n");
        exit(1);
    }

    // 最後まで飛ばすジャンプ
    uint32_t end_jump = gen_jump(cg, SVM_JUMP);

    // 条件が成立しなかった場合のジャンプ先
    set_jump_address(cg, conditional_jump, cg->pos);

    // 短絡評価時の結果（false または true）を積む
    gen_boolean_constant(cg, short_value);

    // 最終的なジャンプ先
    set_jump_address(cg, end_jump, cg->pos);

    cg->logical_depth--;
}


static void enter_castexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter castexpr : %d\n", expr->u.cast_expression.ctype);
}
static void leave_castexpr(Expression* expr, Visitor* visitor) {


    CodegenVisitor* cg = (CodegenVisitor*)visitor;

    switch (expr->u.cast_expression.ctype) {
        case CS_INT_TO_DOUBLE: {
            gen_byte_code(cg, SVM_CAST_INT_TO_DOUBLE);
            break;
        }
        case CS_DOUBLE_TO_INT: {
            gen_byte_code(cg, SVM_CAST_DOUBLE_TO_INT);
            break;
        }
        case CS_INT_TO_STRING: {
            gen_byte_code(cg, SVM_CAST_INT_TO_STRING);
            break;
        }
        case CS_DOUBLE_TO_STRING: {
            gen_byte_code(cg, SVM_CAST_DOUBLE_TO_STRING);
            break;
        }
        case CS_BOOLEAN_TO_STRING: {
            gen_byte_code(cg, SVM_CAST_BOOLEAN_TO_STRING);
            break;
        }
        default: {
            fprintf(stderr, "Unknown cast type\n");
            exit(1);
        }
    }
}

static void enter_boolexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter boolexpr : %d\n", expr->u.boolean_value);
}
static void leave_boolexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave boolexpr\n");
    CS_Executable* exec = ((CodegenVisitor*)visitor)->exec;
    CS_ConstantPool cp;
    cp.type = CS_CONSTANT_BOOLEAN;
    cp.u.c_int = expr->u.boolean_value ? 1 : 0;
    int idx = add_constant(exec, &cp);
    gen_byte_code((CodegenVisitor*)visitor, SVM_PUSH_INT, idx);
}


static void enter_intexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter intexpr : %d\n", expr->u.int_value);

}
static void leave_intexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave intexpr\n");
    CS_Executable* exec = ((CodegenVisitor*)visitor)->exec;
    CS_ConstantPool cp;
    cp.type = CS_CONSTANT_INT;
    cp.u.c_int = expr->u.int_value;
    int idx = add_constant(exec, &cp);
    gen_byte_code((CodegenVisitor*)visitor, SVM_PUSH_INT, idx);
}

static void enter_doubleexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter doubleexpr : %f\n", expr->u.double_value);
}
static void leave_doubleexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave doubleexpr\n");
    /* double の値を定数プールに入れ，push_double で積む */
    CS_Executable* exec = ((CodegenVisitor*)visitor)->exec;
    CS_ConstantPool cp;
    cp.type = CS_CONSTANT_DOUBLE;
    cp.u.c_double = expr->u.double_value;
    int idx = add_constant(exec, &cp);
    gen_byte_code((CodegenVisitor*)visitor, SVM_PUSH_DOUBLE, idx);
}

static void enter_strexpr(Expression* expr, Visitor* visitor) {
}
static void leave_strexpr(Expression* expr, Visitor* visitor) {
    CS_Executable* exec = ((CodegenVisitor*)visitor)->exec;
    CS_ConstantPool cp;
    cp.type = CS_CONSTANT_STRING;
    cp.u.c_string = expr->u.string_value;
    int idx = add_constant(exec, &cp);
    gen_byte_code((CodegenVisitor*)visitor, SVM_PUSH_STRING, idx);
}

static void enter_identexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter identifierexpr : %s\n", expr->u.identifier.name);
}
static void leave_identexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave identifierexpr\n");
    CodegenVisitor* c_visitor = (CodegenVisitor*)visitor;
    switch (c_visitor->v_state) {
        case VISIT_NORMAL: {
//            fprintf(stderr, "push value to stack\n");
            if (expr->u.identifier.is_function) {
//                printf("name=%s, index=%d\n",
//                        expr->u.identifier.u.function->name,
//                        expr->u.identifier.u.function->index);
                gen_byte_code(c_visitor, SVM_PUSH_FUNCTION,
                        expr->u.identifier.u.function->index);
            } else {
                switch(expr->type->basic_type) {
                    case CS_BOOLEAN_TYPE:
                    case CS_INT_TYPE: {
                        gen_byte_code(c_visitor, SVM_PUSH_STATIC_INT,
                                expr->u.identifier.u.declaration->index);
                        break;
                    }
                    case CS_DOUBLE_TYPE: {
                        gen_byte_code(c_visitor, SVM_PUSH_STATIC_DOUBLE,
                                expr->u.identifier.u.declaration->index);
                        break;
                    }
                    case CS_STRING_TYPE: {
                        gen_byte_code(c_visitor, SVM_PUSH_STATIC_STRING,
                                expr->u.identifier.u.declaration->index);
                        break;
                    }
                    default: {
                        fprintf(stderr, "%d: unknown type in visit_normal in leave_identexpr codegenvisitor\n", expr->line_number);
                        exit(1);
                    }
                }
            }
            break;
        }
        case VISIT_NOMAL_ASSIGN: {
//            fprintf(stderr, "store value to index\n");

            if (!expr->u.identifier.is_function) {
//                fprintf(stderr, "index = %d\n", expr->u.identifier.u.declaration->index);
//                fprintf(stderr, "type = %s\n", get_type_name(expr->type->basic_type));
                switch (expr->type->basic_type) {
                    case CS_BOOLEAN_TYPE:
                    case CS_INT_TYPE:    {
                        gen_byte_code(c_visitor, SVM_POP_STATIC_INT,
                                expr->u.identifier.u.declaration->index);
                        break;
                    }
                    case CS_DOUBLE_TYPE: {
                        gen_byte_code(c_visitor, SVM_POP_STATIC_DOUBLE,
                                expr->u.identifier.u.declaration->index);
                        break;
                    }
                    case CS_STRING_TYPE: {
                        gen_byte_code(c_visitor, SVM_POP_STATIC_STRING,
                                expr->u.identifier.u.declaration->index);
                        break;
                    }
                    default: {
                        fprintf(stderr, "unknown type in leave_identexpr codegenvisitor\n");
                        exit(1);
                    }
                }
            } else {
                fprintf(stderr, "%d: cannot assign value to function\n", expr->line_number);
                exit(1);
            }

            break;
        }
        case VISIT_INCDEC: {
            break;
        }
        default: {
            fprintf(stderr, "no such v_state error\n");
            exit(1);
        }
    }
}


static void enter_addexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter addexpr : +\n");
}
static void leave_addexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave addexpr\n");
    switch(expr->type->basic_type) {
        case CS_INT_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_ADD_INT);
            break;
        }
        case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_ADD_DOUBLE);
            break;
        }
        case CS_STRING_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_ADD_STRING);
            break;
        }
        default: {
            fprintf(stderr, "%d: unknown type in leave_addexpr codegenvisitor\n", expr->line_number);
            exit(1);
        }

    }
}

static void enter_subexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter subexpr : -\n");
}
static void leave_subexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave subexpr\n");
    switch(expr->type->basic_type) {
        case CS_INT_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_SUB_INT);
            break;
        }
        case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_SUB_DOUBLE);
            break;
        }
        default: {
            fprintf(stderr, "%d: unknown type in leave_subexpr codegenvisitor\n", expr->line_number);
            exit(1);
        }

    }
}

static void enter_mulexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter mulexpr : *\n");
}
static void leave_mulexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave mulexpr\n");
    switch(expr->type->basic_type) {
        case CS_INT_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_MUL_INT);
            break;
        }
        case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_MUL_DOUBLE);
            break;
        }
        default: {
            fprintf(stderr, "%d: unknown type in leave_mulexpr codegenvisitor\n", expr->line_number);
            exit(1);
        }

    }
}

static void enter_divexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter divexpr : /\n");
}
static void leave_divexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave divexpr\n");
    switch(expr->type->basic_type) {
        case CS_INT_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_DIV_INT);
            break;
        }
        case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_DIV_DOUBLE);
            break;
        }
        default: {
            fprintf(stderr, "%d: unknown type in leave_divexpr codegenvisitor\n", expr->line_number);
            exit(1);
        }

    }
}

static void enter_modexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter modexpr : mod \n");
}
static void leave_modexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave modexpr\n");
    switch (expr->type->basic_type) {
        case CS_INT_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_MOD_INT);
            break;
        }
        default: {
            fprintf(stderr,
                    "%d: unknown type in leave_modexpr codegenvisitor\n",
                    expr->line_number);
            exit(1);
        }
    }
}


static void enter_gtexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter gtexpr : > \n");
}
static void leave_gtexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_GT_INT);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_DOUBLE_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_GT_DOUBLE);
    } else {
        fprintf(stderr, "Unsupported type in greater than expression\n");
        exit(1);
    }
}

static void enter_geexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter geexpr : >= \n");
}
static void leave_geexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_GE_INT);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_DOUBLE_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_GE_DOUBLE);
    } else {
        fprintf(stderr, "Unsupported type in greater equal expression\n");
        exit(1);
    }
}

static void enter_ltexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter ltexpr : < \n");
}
static void leave_ltexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_LT_INT);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_DOUBLE_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_LT_DOUBLE);
    } else {
        fprintf(stderr, "Unsupported type in less than expression\n");
        exit(1);
    }
}

static void enter_leexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter leexpr : <= \n");
}
static void leave_leexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_LE_INT);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_DOUBLE_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_LE_DOUBLE);
    } else {
        fprintf(stderr, "Unsupported type in less equal expression\n");
        exit(1);
    }
}

static void enter_eqexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter eqexpr : == \n");
}
static void leave_eqexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE ||
        expr->u.binary_expression.left->type->basic_type == CS_BOOLEAN_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_EQ_INT);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_STRING_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_EQ_STRING);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_DOUBLE_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_EQ_DOUBLE);
    } else {
        fprintf(stderr, "Unsupported type in equal expression\n");
        exit(1);
    }
}

static void enter_neexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter neexpr : != \n");
}
static void leave_neexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE ||
        expr->u.binary_expression.left->type->basic_type == CS_BOOLEAN_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_NE_INT);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_STRING_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_NE_STRING);
    } else if (expr->u.binary_expression.left->type->basic_type == CS_DOUBLE_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_NE_DOUBLE);
    } else {
        fprintf(stderr, "Unsupported type in not equal expression\n");
        exit(1);
    }
}

static void enter_landexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter landexpr : && \n");
    enter_logical_expr(expr, visitor);
}
static void leave_landexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave landexpr\n");
    leave_logical_expr(expr, visitor, 0);
}

static void enter_lorexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter lorexpr : || \n");
    enter_logical_expr(expr, visitor);
}
static void leave_lorexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave lorexpr\n");
    leave_logical_expr(expr, visitor, 1);
}

static void enter_incexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter incexpr : ++ \n");
    ((CodegenVisitor*)visitor)->v_state = VISIT_INCDEC;
}
static void leave_incexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave incexpr\n");
    Expression* operand = expr->u.inc_dec;

    gen_byte_code(
        (CodegenVisitor*)visitor,
        SVM_INCREMENT,
        operand->u.identifier.u.declaration->index
    );

    ((CodegenVisitor*)visitor)->v_state = VISIT_NORMAL;
}

static void enter_decexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter decexpr : -- \n");
    ((CodegenVisitor*)visitor)->v_state = VISIT_INCDEC;
}
static void leave_decexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave decexpr\n");
    Expression* operand = expr->u.inc_dec;

    gen_byte_code(
        (CodegenVisitor*)visitor,
        SVM_DECREMENT,
        operand->u.identifier.u.declaration->index
    );

    ((CodegenVisitor*)visitor)->v_state = VISIT_NORMAL;
}

static void enter_minusexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter minusexpr : - \n");
}
static void leave_minusexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave minusexpr\n");
    switch(expr->type->basic_type) {
        case CS_INT_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_MINUS_INT);
            break;
        }
        case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_MINUS_DOUBLE);
            break;
        }
        default: {
            fprintf(stderr, "%d: unsupported type in leave_minusexpr codegenvisitor\n", expr->line_number);
            exit(1);
        }
    }
}

static void enter_lognotexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter lognotexpr : ! \n");
}
static void leave_lognotexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave lognotexpr\n");
    if (expr->type->basic_type == CS_BOOLEAN_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_LOGICAL_NOT);
    } else {
        fprintf(stderr, "%d: unsupported type in logical not expression\n",
                expr->line_number);
        exit(1);
    }
}

static void enter_assignexpr(Expression* expr, Visitor* visitor) {
}

static void notify_assignexpr(Expression* expr, Visitor* visitor) {
    // mycalc.y already expands compound assignments into binary expressions.
    ((CodegenVisitor*)visitor)->v_state = VISIT_NOMAL_ASSIGN;
}

static void leave_assignexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    cg->v_state = VISIT_NORMAL;
    if (expr != cg->discard_assignment) {
        traverse_expr(expr->u.assignment_expression.left, visitor);
    }
}

static void enter_funccallexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter function call :\n");
}
static void leave_funccallexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave function call\n");
    gen_byte_code((CodegenVisitor*)visitor, SVM_INVOKE);
}

/* For statement */
static void enter_exprstmt(Statement* stmt, Visitor* visitor) {
    ((CodegenVisitor*)visitor)->discard_assignment = stmt->u.expression_s;
}

static void leave_exprstmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    if (stmt->u.expression_s->kind != ASSIGN_EXPRESSION) {
        gen_byte_code(cg, SVM_POP);
    }
    cg->discard_assignment = NULL;
}

static void enter_blockstmt(Statement* stmt, Visitor* visitor) {
}

static void leave_blockstmt(Statement* stmt, Visitor* visitor) {
}

static void enter_declstmt(Statement* stmt, Visitor* visitor) {
//    fprintf(stderr, "enter declstmt name=%s, type=%s:\n",
//            stmt->u.declaration_s->name,
//            get_type_name(stmt->u.declaration_s->type->basic_type));

}

static SVM_Opcode get_store_opcode(CS_BasicType type) {
    if (type == CS_DOUBLE_TYPE) {
        return SVM_POP_STATIC_DOUBLE;
    } else if (type == CS_STRING_TYPE) {
        return SVM_POP_STATIC_STRING;
    }
    return SVM_POP_STATIC_INT;
}

static void leave_declstmt(Statement* stmt, Visitor* visitor) {
    Declaration* decl = stmt->u.declaration_s;
    if (decl->initializer) {
        SVM_Opcode store = get_store_opcode(decl->type->basic_type);
        gen_byte_code((CodegenVisitor*)visitor, store, decl->index);
    }
    if (decl->array_initializer) {
        SVM_Opcode store = decl->type->basic_type == CS_DOUBLE_TYPE
            ? SVM_POP_STATIC_DOUBLE : SVM_POP_STATIC_INT;
        int count = 0;
        for (ExpressionList* p = decl->array_initializer; p; p = p->next) {
            count++;
        }
        for (int k = count - 1; k >= 0; --k) {
            gen_byte_code((CodegenVisitor*)visitor, store, decl->index + k);
        }
    }
}


static void enter_loop_control(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    Statement* loop = visitor->current_loop;
    if (stmt->type == CONTINUE_STATEMENT) {
        gen_byte_code(cg, SVM_JUMP, (int)loop->u.while_s.condition_pos);
    } else {
        // ループの終了位置はまだ未確定なので、break の位置を記録する。
        stmt->u.break_s.jump_pos = gen_jump(cg, SVM_JUMP);
        stmt->u.break_s.next = loop->u.while_s.breaks;
        loop->u.while_s.breaks = stmt;
    }
}

static void leave_loop_control(Statement* stmt, Visitor* visitor) {
}

static void enter_whilestmt(Statement* stmt, Visitor* visitor) {
    stmt->u.while_s.condition_pos = ((CodegenVisitor*)visitor)->pos;
    stmt->u.while_s.breaks = NULL;
}

static void notify_whilestmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    stmt->u.while_s.false_jump_pos = gen_jump(cg, SVM_JUMP_IF_FALSE);
}

static void leave_whilestmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    // Re-evaluate the condition after the body. A false condition skips both.
    gen_byte_code(cg, SVM_JUMP, (int)stmt->u.while_s.condition_pos);
    set_jump_address(cg, stmt->u.while_s.false_jump_pos, cg->pos);
    for (Statement* p = stmt->u.while_s.breaks; p; p = p->u.break_s.next) {
        set_jump_address(cg, p->u.break_s.jump_pos, cg->pos);
    }
}

static void enter_ifstmt(Statement* stmt, Visitor* visitor) {
}

static void notify_ifstmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* c_visitor = (CodegenVisitor*)visitor;
    stmt->u.if_s->false_jump_pos = gen_jump(c_visitor, SVM_JUMP_IF_FALSE);
}

static void notify_else_ifstmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* c_visitor = (CodegenVisitor*)visitor;
    IfStatement* ifs = stmt->u.if_s;
    ifs->end_jump_pos = gen_jump(c_visitor, SVM_JUMP);
    set_jump_address(c_visitor, ifs->false_jump_pos, c_visitor->pos);
}

static void leave_ifstmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* c_visitor = (CodegenVisitor*)visitor;
    IfStatement* ifs = stmt->u.if_s;
    if (ifs->else_s) {
        set_jump_address(c_visitor, ifs->end_jump_pos, c_visitor->pos);
    } else {
        set_jump_address(c_visitor, ifs->false_jump_pos, c_visitor->pos);
    }
}

static CS_Boolean is_string_index(Expression* expr) {
    Declaration* decl = expr->u.index_expression.array->u.identifier.u.declaration;
    return decl->type->basic_type == CS_STRING_TYPE && decl->type->array_size <= 0;
}

static void enter_indexexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    expr->u.index_expression.saved_state = cg->v_state;
    cg->v_state = VISIT_NORMAL;
    if (is_string_index(expr)) {
        Declaration* decl = expr->u.index_expression.array->u.identifier.u.declaration;
        gen_byte_code(cg, SVM_PUSH_STATIC_STRING, decl->index);
    }
}

static void leave_indexexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    Declaration* decl = expr->u.index_expression.array->u.identifier.u.declaration;
    cg->v_state = expr->u.index_expression.saved_state;
    if (is_string_index(expr)) {
        gen_byte_code(cg, SVM_STRING_INDEX);
    } else if (decl->type->basic_type == CS_DOUBLE_TYPE) {
        if (cg->v_state == VISIT_NOMAL_ASSIGN) {
            gen_byte_code(cg, SVM_POP_ARRAY_DOUBLE, decl->index, decl->type->array_size);
        } else {
            gen_byte_code(cg, SVM_PUSH_ARRAY_DOUBLE, decl->index, decl->type->array_size);
        }
    } else {
        if (cg->v_state == VISIT_NOMAL_ASSIGN) {
            gen_byte_code(cg, SVM_POP_ARRAY_INT, decl->index, decl->type->array_size);
        } else {
            gen_byte_code(cg, SVM_PUSH_ARRAY_INT, decl->index, decl->type->array_size);
        }
    }
}

static void enter_memberexpr(Expression* expr, Visitor* visitor) {
}

static void leave_memberexpr(Expression* expr, Visitor* visitor) {
    gen_byte_code((CodegenVisitor*)visitor, SVM_STRING_LENGTH);
}

CodegenVisitor* create_codegen_visitor(CS_Compiler* compiler, CS_Executable *exec) {
    visit_expr* enter_expr_list;
    visit_expr* leave_expr_list;
    visit_stmt* enter_stmt_list;
    visit_stmt* leave_stmt_list;

    visit_expr* notify_expr_list;
    visit_stmt* notify_stmt_list;
    visit_stmt* notify_else_stmt_list;

    if (compiler == NULL || exec == NULL) {
        fprintf(stderr, "Compiler or Executable is NULL\n");
        exit(1);
    }

    CodegenVisitor* visitor = (CodegenVisitor*)MEM_malloc(sizeof(CodegenVisitor));
    visitor->compiler = compiler;
    visitor->exec = exec;
    visitor->CODE_ALLOC_SIZE = 10; // temporary
    visitor->current_code_size = 0;
    visitor->pos = 0;
    visitor->code = NULL;
    visitor->v_state = VISIT_NORMAL;
    visitor->discard_assignment = NULL;
    visitor->logical_depth = 0;


    enter_expr_list = (visit_expr*)MEM_malloc(sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    leave_expr_list = (visit_expr*)MEM_malloc(sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    notify_expr_list = (visit_expr*)MEM_malloc(sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);

    enter_stmt_list = (visit_stmt*)MEM_malloc(sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);
    leave_stmt_list = (visit_stmt*)MEM_malloc(sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);

    notify_stmt_list = (visit_stmt*)MEM_malloc(sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);
    notify_else_stmt_list = (visit_stmt*)MEM_malloc(sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);
    memset(notify_stmt_list, 0, sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);
    memset(notify_else_stmt_list, 0, sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);

    memset(enter_expr_list, 0, sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    memset(leave_expr_list, 0, sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    memset(notify_expr_list, 0, sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    memset(enter_stmt_list, 0, sizeof(visit_expr) * STATEMENT_TYPE_COUNT_PLUS_ONE);
    memset(leave_stmt_list, 0, sizeof(visit_expr) * STATEMENT_TYPE_COUNT_PLUS_ONE);


    enter_expr_list[BOOLEAN_EXPRESSION]       = enter_boolexpr;
    enter_expr_list[INT_EXPRESSION]           = enter_intexpr;
    enter_expr_list[DOUBLE_EXPRESSION]        = enter_doubleexpr;
    enter_expr_list[IDENTIFIER_EXPRESSION]    = enter_identexpr;
    enter_expr_list[ADD_EXPRESSION]           = enter_addexpr;
    enter_expr_list[SUB_EXPRESSION]           = enter_subexpr;
    enter_expr_list[MUL_EXPRESSION]           = enter_mulexpr;
    enter_expr_list[DIV_EXPRESSION]           = enter_divexpr;
    enter_expr_list[MOD_EXPRESSION]           = enter_modexpr;
    enter_expr_list[GT_EXPRESSION]            = enter_gtexpr;
    enter_expr_list[GE_EXPRESSION]            = enter_geexpr;
    enter_expr_list[LT_EXPRESSION]            = enter_ltexpr;
    enter_expr_list[LE_EXPRESSION]            = enter_leexpr;
    enter_expr_list[EQ_EXPRESSION]            = enter_eqexpr;
    enter_expr_list[NE_EXPRESSION]            = enter_neexpr;
    enter_expr_list[LOGICAL_AND_EXPRESSION]   = enter_landexpr;
    enter_expr_list[LOGICAL_OR_EXPRESSION]    = enter_lorexpr;
    enter_expr_list[INCREMENT_EXPRESSION]     = enter_incexpr;
    enter_expr_list[DECREMENT_EXPRESSION]     = enter_decexpr;
    enter_expr_list[MINUS_EXPRESSION]         = enter_minusexpr;
    enter_expr_list[LOGICAL_NOT_EXPRESSION]   = enter_lognotexpr;
    enter_expr_list[ASSIGN_EXPRESSION]        = enter_assignexpr;
    enter_expr_list[FUNCTION_CALL_EXPRESSION] = enter_funccallexpr;
    enter_expr_list[CAST_EXPRESSION]          = enter_castexpr;
    enter_expr_list[INDEX_EXPRESSION]         = enter_indexexpr;
    enter_expr_list[STRING_EXPRESSION]        = enter_strexpr;
    enter_expr_list[MEMBER_EXPRESSION]        = enter_memberexpr;

    enter_stmt_list[EXPRESSION_STATEMENT]     = enter_exprstmt;
    enter_stmt_list[DECLARATION_STATEMENT]    = enter_declstmt;
    enter_stmt_list[BLOCK_STATEMENT]          = enter_blockstmt;

    notify_expr_list[ASSIGN_EXPRESSION]       = notify_assignexpr;

    enter_stmt_list[IF_STATEMENT]             = enter_ifstmt;
    enter_stmt_list[WHILE_STATEMENT]          = enter_whilestmt;
    enter_stmt_list[BREAK_STATEMENT]          = enter_loop_control;
    enter_stmt_list[CONTINUE_STATEMENT]       = enter_loop_control;
    leave_stmt_list[IF_STATEMENT]             = leave_ifstmt;
    leave_stmt_list[WHILE_STATEMENT]          = leave_whilestmt;
    leave_stmt_list[BREAK_STATEMENT]          = leave_loop_control;
    leave_stmt_list[CONTINUE_STATEMENT]       = leave_loop_control;
    notify_stmt_list[IF_STATEMENT]            = notify_ifstmt;
    notify_stmt_list[WHILE_STATEMENT]         = notify_whilestmt;
    notify_else_stmt_list[IF_STATEMENT]       = notify_else_ifstmt;

    notify_expr_list[LOGICAL_AND_EXPRESSION]  = notify_landexpr;
    notify_expr_list[LOGICAL_OR_EXPRESSION]   = notify_lorexpr;


    leave_expr_list[BOOLEAN_EXPRESSION]       = leave_boolexpr;
    leave_expr_list[INT_EXPRESSION]           = leave_intexpr;
    leave_expr_list[DOUBLE_EXPRESSION]        = leave_doubleexpr;
    leave_expr_list[IDENTIFIER_EXPRESSION]    = leave_identexpr;
    leave_expr_list[ADD_EXPRESSION]           = leave_addexpr;
    leave_expr_list[SUB_EXPRESSION]           = leave_subexpr;
    leave_expr_list[MUL_EXPRESSION]           = leave_mulexpr;
    leave_expr_list[DIV_EXPRESSION]           = leave_divexpr;
    leave_expr_list[MOD_EXPRESSION]           = leave_modexpr;
    leave_expr_list[GT_EXPRESSION]            = leave_gtexpr;
    leave_expr_list[GE_EXPRESSION]            = leave_geexpr;
    leave_expr_list[LT_EXPRESSION]            = leave_ltexpr;
    leave_expr_list[LE_EXPRESSION]            = leave_leexpr;
    leave_expr_list[EQ_EXPRESSION]            = leave_eqexpr;
    leave_expr_list[NE_EXPRESSION]            = leave_neexpr;
    leave_expr_list[LOGICAL_AND_EXPRESSION]   = leave_landexpr;
    leave_expr_list[LOGICAL_OR_EXPRESSION]    = leave_lorexpr;
    leave_expr_list[INCREMENT_EXPRESSION]     = leave_incexpr;
    leave_expr_list[DECREMENT_EXPRESSION]     = leave_decexpr;
    leave_expr_list[DECREMENT_EXPRESSION]     = leave_decexpr;
    leave_expr_list[MINUS_EXPRESSION]         = leave_minusexpr;
    leave_expr_list[LOGICAL_NOT_EXPRESSION]   = leave_lognotexpr;
    leave_expr_list[ASSIGN_EXPRESSION]        = leave_assignexpr;
    leave_expr_list[FUNCTION_CALL_EXPRESSION] = leave_funccallexpr;
    leave_expr_list[CAST_EXPRESSION]          = leave_castexpr;
    leave_expr_list[INDEX_EXPRESSION]         = leave_indexexpr;
    leave_expr_list[STRING_EXPRESSION]        = leave_strexpr;
    leave_expr_list[MEMBER_EXPRESSION]        = leave_memberexpr;

    leave_stmt_list[EXPRESSION_STATEMENT]     = leave_exprstmt;
    leave_stmt_list[DECLARATION_STATEMENT]    = leave_declstmt;
    leave_stmt_list[BLOCK_STATEMENT]          = leave_blockstmt;


    ((Visitor*)visitor)->enter_expr_list = enter_expr_list;
    ((Visitor*)visitor)->leave_expr_list = leave_expr_list;
    ((Visitor*)visitor)->current_loop = NULL;
    ((Visitor*)visitor)->enter_stmt_list = enter_stmt_list;
    ((Visitor*)visitor)->leave_stmt_list = leave_stmt_list;

    ((Visitor*)visitor)->notify_expr_list = notify_expr_list;

    ((Visitor*)visitor)->notify_stmt_list = notify_stmt_list;
    ((Visitor*)visitor)->notify_else_stmt_list = notify_else_stmt_list;




    return visitor;
}
