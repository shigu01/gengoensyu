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


static void enter_castexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter castexpr : %d\n", expr->u.cast_expression.ctype);
}
static void leave_castexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave castexpr\n");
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
        /*case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_SUB_DOUBLE);
            break;
        }*/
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
        /*case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_MUL_DOUBLE);
            break;
        }*/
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
        /*case CS_DOUBLE_TYPE: {
            gen_byte_code((CodegenVisitor*)visitor, SVM_DIV_DOUBLE);
            break;
        }*/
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
}


static void enter_gtexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter gtexpr : > \n");
}

static void leave_gtexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.binary_expression.left->type->basic_type == CS_INT_TYPE) {
        gen_byte_code((CodegenVisitor*)visitor, SVM_GT_INT);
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
    } else {
        fprintf(stderr, "Unsupported type in not equal expression\n");
        exit(1);
    }
}

// Each nested loop or short-circuit expression has its own pending jump.
struct JumpContext {
    uint32_t start;
    uint32_t operand;
    struct JumpContext *outer;
};

static void push_jump_context(CodegenVisitor* cg) {
    struct JumpContext* jump = cs_malloc(sizeof(*jump));
    jump->start = cg->pos;
    jump->outer = cg->jump;
    cg->jump = jump;
}

static void resolve_jump(CodegenVisitor* cg) {
    set_jump_address(cg, cg->jump->operand, cg->pos);
    cg->jump = cg->jump->outer;
}

static void enter_logical(Expression* expr, Visitor* visitor) {
    push_jump_context((CodegenVisitor*)visitor);
}

static void notify_logical(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    SVM_Opcode op = expr->kind == LOGICAL_AND_EXPRESSION ? SVM_JUMP_IF_FALSE : SVM_JUMP_IF_TRUE;
    cg->jump->operand = gen_jump(cg, op);
}

static void leave_logical(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    // The right operand produced the result. Only the short-circuit path needs a constant.
    uint32_t end = gen_jump(cg, SVM_JUMP);
    resolve_jump(cg);
    CS_ConstantPool value = { .type = CS_CONSTANT_BOOLEAN, .u.c_int = expr->kind == LOGICAL_OR_EXPRESSION };
    gen_byte_code(cg, SVM_PUSH_INT, add_constant(cg->exec, &value));
    set_jump_address(cg, end, cg->pos);
}

static void enter_incdec(Expression* expr, Visitor* visitor) {
}

static void leave_incdec(Expression* expr, Visitor* visitor) {
    // The operand on the stack is the result of the postfix expression.
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    int index = expr->u.inc_dec->u.identifier.u.declaration->index;
    CS_ConstantPool one = { .type = CS_CONSTANT_INT, .u.c_int = 1 };
    gen_byte_code(cg, SVM_PUSH_STATIC_INT, index);
    gen_byte_code(cg, SVM_PUSH_INT, add_constant(cg->exec, &one));
    gen_byte_code(cg, expr->kind == INCREMENT_EXPRESSION ? SVM_ADD_INT : SVM_SUB_INT);
    gen_byte_code(cg, SVM_POP_STATIC_INT, index);
}

static void enter_minusexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter minusexpr : - \n");
}
static void leave_minusexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "leave minusexpr\n");
}

static void enter_lognotexpr(Expression* expr, Visitor* visitor) {
//    fprintf(stderr, "enter lognotexpr : ! \n");
}
static void leave_lognotexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    CS_ConstantPool zero = { .type = CS_CONSTANT_BOOLEAN, .u.c_int = 0 };
    gen_byte_code(cg, SVM_PUSH_INT, add_constant(cg->exec, &zero));
    gen_byte_code(cg, SVM_EQ_INT);
}

static void enter_assignexpr(Expression* expr, Visitor* visitor) {
    if (expr->u.assignment_expression.aope != ASSIGN) {
        traverse_expr(expr->u.assignment_expression.left, visitor);
    }
}

static void notify_assignexpr(Expression* expr, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    AssignmentOperator op = expr->u.assignment_expression.aope;
    if (op != ASSIGN) {
        if (expr->type->basic_type != CS_INT_TYPE || op == MOD_ASSIGN) {
            fprintf(stderr, "%d: unsupported compound assignment\n", expr->line_number);
            exit(1);
        }
        static const SVM_Opcode ops[] = {
            [ADD_ASSIGN] = SVM_ADD_INT, [SUB_ASSIGN] = SVM_SUB_INT,
            [MUL_ASSIGN] = SVM_MUL_INT, [DIV_ASSIGN] = SVM_DIV_INT
        };
        gen_byte_code(cg, ops[op]);
    }
    cg->v_state = VISIT_NOMAL_ASSIGN;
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

static void enter_whilestmt(Statement* stmt, Visitor* visitor) {
    push_jump_context((CodegenVisitor*)visitor);
}

static void notify_whilestmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    cg->jump->operand = gen_jump(cg, SVM_JUMP_IF_FALSE);
}

static void leave_whilestmt(Statement* stmt, Visitor* visitor) {
    CodegenVisitor* cg = (CodegenVisitor*)visitor;
    gen_byte_code(cg, SVM_JUMP, (int)cg->jump->start);
    // A false condition skips the body and the jump back to the condition.
    resolve_jump(cg);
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

static void leave_declstmt(Statement* stmt, Visitor* visitor) {
    Declaration* decl = stmt->u.declaration_s;
    if (decl->initializer) {
        SVM_Opcode store = decl->type->basic_type == CS_DOUBLE_TYPE
            ? SVM_POP_STATIC_DOUBLE : SVM_POP_STATIC_INT;
        gen_byte_code((CodegenVisitor*)visitor, store, decl->index);
    }
}


CodegenVisitor* create_codegen_visitor(CS_Compiler* compiler, CS_Executable *exec) {
    visit_expr* enter_expr_list;
    visit_expr* leave_expr_list;
    visit_stmt* enter_stmt_list;
    visit_stmt* leave_stmt_list;

    visit_expr* notify_expr_list;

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
    visitor->jump = NULL;


    enter_expr_list = (visit_expr*)MEM_malloc(sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    leave_expr_list = (visit_expr*)MEM_malloc(sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);
    notify_expr_list = (visit_expr*)MEM_malloc(sizeof(visit_expr) * EXPRESSION_KIND_PLUS_ONE);

    enter_stmt_list = (visit_stmt*)MEM_malloc(sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);
    leave_stmt_list = (visit_stmt*)MEM_malloc(sizeof(visit_stmt) * STATEMENT_TYPE_COUNT_PLUS_ONE);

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
    enter_expr_list[LOGICAL_AND_EXPRESSION]   = enter_logical;
    enter_expr_list[LOGICAL_OR_EXPRESSION]    = enter_logical;
    enter_expr_list[INCREMENT_EXPRESSION]     = enter_incdec;
    enter_expr_list[DECREMENT_EXPRESSION]     = enter_incdec;
    enter_expr_list[MINUS_EXPRESSION]         = enter_minusexpr;
    enter_expr_list[LOGICAL_NOT_EXPRESSION]   = enter_lognotexpr;
    enter_expr_list[ASSIGN_EXPRESSION]        = enter_assignexpr;
    enter_expr_list[FUNCTION_CALL_EXPRESSION] = enter_funccallexpr;
    enter_expr_list[CAST_EXPRESSION]          = enter_castexpr;

    enter_stmt_list[EXPRESSION_STATEMENT]     = enter_exprstmt;
    enter_stmt_list[DECLARATION_STATEMENT]    = enter_declstmt;
    enter_stmt_list[BLOCK_STATEMENT]          = enter_blockstmt;
    enter_stmt_list[WHILE_STATEMENT]          = enter_whilestmt;

    notify_expr_list[ASSIGN_EXPRESSION]       = notify_assignexpr;
    notify_expr_list[LOGICAL_AND_EXPRESSION]  = notify_logical;
    notify_expr_list[LOGICAL_OR_EXPRESSION]   = notify_logical;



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
    leave_expr_list[LOGICAL_AND_EXPRESSION]   = leave_logical;
    leave_expr_list[LOGICAL_OR_EXPRESSION]    = leave_logical;
    leave_expr_list[INCREMENT_EXPRESSION]     = leave_incdec;
    leave_expr_list[DECREMENT_EXPRESSION]     = leave_incdec;
    leave_expr_list[MINUS_EXPRESSION]         = leave_minusexpr;
    leave_expr_list[LOGICAL_NOT_EXPRESSION]   = leave_lognotexpr;
    leave_expr_list[ASSIGN_EXPRESSION]        = leave_assignexpr;
    leave_expr_list[FUNCTION_CALL_EXPRESSION] = leave_funccallexpr;
    leave_expr_list[CAST_EXPRESSION]          = leave_castexpr;

    leave_stmt_list[EXPRESSION_STATEMENT]     = leave_exprstmt;
    leave_stmt_list[DECLARATION_STATEMENT]    = leave_declstmt;
    leave_stmt_list[BLOCK_STATEMENT]          = leave_blockstmt;
    leave_stmt_list[WHILE_STATEMENT]          = leave_whilestmt;


    ((Visitor*)visitor)->enter_expr_list = enter_expr_list;
    ((Visitor*)visitor)->leave_expr_list = leave_expr_list;
    ((Visitor*)visitor)->enter_stmt_list = enter_stmt_list;
    ((Visitor*)visitor)->leave_stmt_list = leave_stmt_list;

    ((Visitor*)visitor)->notify_expr_list = notify_expr_list;
    visitor->visitor.after_while_condition = notify_whilestmt;




    return visitor;
}
