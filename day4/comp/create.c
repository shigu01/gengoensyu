#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "csua.h"
#include "../memory/MEM.h"

static MEM_Storage storage = NULL;
static CS_Compiler* compiler = NULL;

static int *linenum = NULL;

/* for debug */
extern int current_line;

static void init_storage() {
    if (storage == NULL) {
#ifdef STORAGE
        storage = MEM_open_storage(0);
        printf("init_storage\n");
        linenum = &current_line;

#else
        storage = cs_get_current_compiler()->storage;
        linenum = &cs_get_current_compiler()->current_line;

#endif
    }
}

void* cs_malloc(size_t size) {
    init_storage();
    return MEM_storage_malloc(storage, size);
}

static Expression* cs_create_expression(ExpressionKind ekind) {
    Expression* expr = (Expression*)cs_malloc(sizeof(Expression));
    expr->kind = ekind;
    expr->type = NULL;
    expr->line_number = *linenum;
    return expr;
}


Expression* cs_create_int_expression(int v) {
    Expression* expr = cs_create_expression(INT_EXPRESSION);
    expr->u.int_value = v;
    return expr;
}

void delete_storage() {
#ifdef STORAGE
    if (storage != NULL) {
        MEM_dispose(storage);
    }
#endif
}

ExpressionList* cs_chain_expression_list(ExpressionList* list, Expression* expr) {
    ExpressionList* p = list;
    ExpressionList* nlist= (ExpressionList*)MEM_storage_malloc(storage, sizeof(ExpressionList));
    nlist->next = NULL;
    nlist->expression = expr;
    if (p != NULL) {
        while (p->next) p = p->next;
        p->next = nlist;
        return list;
    }
    return nlist;

}

Expression* cs_create_double_expression(double v) {
    Expression* expr = cs_create_expression(DOUBLE_EXPRESSION);
    expr->u.double_value = v;
    return expr;
}

Expression* cs_create_boolean_expression(CS_Boolean v) {
    Expression* expr = cs_create_expression(BOOLEAN_EXPRESSION);
    expr->u.boolean_value = v;
    return expr;
}

Expression* cs_create_identifier_expression(char* identifier) {
    Expression* expr = cs_create_expression(IDENTIFIER_EXPRESSION);
    expr->u.identifier.name = identifier;
    return expr;
}

Expression* cs_create_inc_dec_expression(Expression* id_expr, ExpressionKind inc_dec) {
    Expression* expr = cs_create_expression(inc_dec);
    expr->u.inc_dec = id_expr;
    return expr;
}

Expression* cs_create_function_call_expression(Expression* function, Expression* argument) {
    Expression* expr = cs_create_expression(FUNCTION_CALL_EXPRESSION);
    expr->u.function_call_expression.function = function;
    expr->u.function_call_expression.argument = argument;
    return expr;
}

Expression* cs_create_minus_expression(Expression* operand) {
    Expression* expr = cs_create_expression(MINUS_EXPRESSION);
    expr->u.minus_expression = operand;
    return expr;
}

Expression* cs_create_logical_not_expression(Expression* operand) {
    Expression* expr = cs_create_expression(LOGICAL_NOT_EXPRESSION);
    expr->u.logical_not_expression = operand;
    return expr;
}

Expression* cs_create_binary_expression(ExpressionKind kind, Expression* left, Expression* right) {
    Expression* expr = cs_create_expression(kind);
    expr->u.binary_expression.left = left;
    expr->u.binary_expression.right = right;
    return expr;
}

Expression* cs_create_assignment_expression(Expression *left, AssignmentOperator aope, Expression* operand) {
    Expression* expr = cs_create_expression(ASSIGN_EXPRESSION);
    expr->u.assignment_expression.aope = aope;
    expr->u.assignment_expression.left = left;
    expr->u.assignment_expression.right = operand;
    return expr;
}

Expression* cs_create_cast_expression(CS_CastType ctype, Expression* operand) {
    Expression* expr = cs_create_expression(CAST_EXPRESSION);
    expr->u.cast_expression.ctype = ctype;
    expr->u.cast_expression.expr = operand;
    return expr;
}


char* cs_create_identifier(const char* str) {
    char* new_char;
    new_char = (char*)cs_malloc(strlen(str) + 1);
    strcpy(new_char, str);
    return new_char;
}


/* For Statement */
static Statement* cs_create_statement(StatementType type) {
    //Expression* expr = (Expression*)cs_malloc(sizeof(Expression));
    Statement* stmt = (Statement*)cs_malloc(sizeof(Statement));
    stmt->type = type;
    return stmt;
}

Statement* cs_create_expression_statement(Expression* expr) {
    Statement* stmt = cs_create_statement(EXPRESSION_STATEMENT);
    stmt->u.expression_s = expr;
    return stmt;
}


TypeSpecifier* cs_create_type_specifier(CS_BasicType type) {
    TypeSpecifier* ts = (TypeSpecifier*)cs_malloc(sizeof(TypeSpecifier));
    ts->basic_type = type;
    ts->array_size = 0;

    return ts;
}

static Declaration* cs_create_declaration(CS_BasicType type, char* name, Expression* initializer) {
    Declaration* decl = (Declaration*)cs_malloc(sizeof(Declaration));
    decl->type = cs_create_type_specifier(type);
    decl->name = name;
    decl->initializer = initializer;
    decl->array_initializer = NULL;
    decl->index = -1;
    return decl;
}

Statement* cs_create_declaration_statement(CS_BasicType type, char* name, Expression* initializer) {
    Statement* stmt = cs_create_statement(DECLARATION_STATEMENT);
    stmt->u.declaration_s = cs_create_declaration(type, name, initializer);
    return stmt;
}

Statement* cs_create_block_statement(StatementList* stmt_list) {
    Statement* stmt = cs_create_statement(BLOCK_STATEMENT);
    stmt->u.block_s = stmt_list;
    return stmt;
}

Statement* cs_create_if_statement(Expression* condition, Statement* then_s, Statement* else_s) {
    Statement* stmt = cs_create_statement(IF_STATEMENT);
    IfStatement* ifs = (IfStatement*)cs_malloc(sizeof(IfStatement));
    ifs->condition = condition;
    ifs->then_s = then_s;
    ifs->else_s = else_s;
    ifs->false_jump_pos = 0;
    ifs->end_jump_pos = 0;
    stmt->u.if_s = ifs;
    return stmt;
}

Statement* cs_create_loop_control_statement(StatementType type) {
    Statement* stmt = cs_create_statement(type);
    stmt->line_number = *linenum;
    return stmt;
}

Statement* cs_create_while_statement(Expression* condition, Statement* body) {
    Statement* stmt = cs_create_statement(WHILE_STATEMENT);
    stmt->line_number = condition->line_number;
    stmt->u.while_s.condition = condition;
    stmt->u.while_s.body = body;
    return stmt;
}

StatementList* cs_create_statement_list(Statement* stmt) {
    StatementList* stmt_list = (StatementList*)cs_malloc(sizeof(StatementList));
    stmt_list->stmt = stmt;
    stmt_list->next = NULL;
    return stmt_list;
}

DeclarationList* cs_create_declaration_list(Declaration* decl) {
    DeclarationList* list = cs_malloc(sizeof(DeclarationList));
    list->next = NULL;
    list->decl = decl;
    return list;
}


FunctionDeclaration* cs_create_function_declaration(CS_BasicType type, char *name) {
    FunctionDeclaration* decl = (FunctionDeclaration*)cs_malloc(sizeof(FunctionDeclaration));
    decl->type = cs_create_type_specifier(type);
    decl->name = name;
    decl->index = -1;
    return decl;
}

FunctionDeclarationList* cs_create_function_declaration_list(FunctionDeclaration* func) {
    FunctionDeclarationList* list = cs_malloc(sizeof(FunctionDeclarationList));
    list->next = NULL;
    list->func = func;
    return list;
}

Expression* cs_create_index_expression(Expression* array, Expression* index) {
    Expression* expr = cs_create_expression(INDEX_EXPRESSION);
    expr->u.index_expression.array = array;
    expr->u.index_expression.index = index;
    expr->u.index_expression.saved_state = 0;
    return expr;
}

Statement* cs_create_array_declaration_statement(CS_BasicType type, int size, char* name) {
    Statement* stmt = cs_create_statement(DECLARATION_STATEMENT);
    stmt->u.declaration_s = cs_create_declaration(type, name, NULL);
    stmt->u.declaration_s->type->array_size = size;
    return stmt;
}

Statement* cs_create_array_init_declaration_statement(CS_BasicType type, int size, char* name, ExpressionList* list) {
    int count = 0;
    for (ExpressionList* p = list; p; p = p->next) {
        count++;
    }
    if (size < 0) {
        size = count;
    }
    Statement* stmt = cs_create_array_declaration_statement(type, size, name);
    stmt->u.declaration_s->array_initializer = list;
    return stmt;
}


static Expression* cs_create_string_literal_expression(char* value) {
    Expression* expr = cs_create_expression(STRING_EXPRESSION);
    expr->u.string_value = cs_create_identifier(value);
    return expr;
}

static int is_name_char(char c, int first) {
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_') {
        return 1;
    }
    return !first && (c >= '0' && c <= '9');
}

Expression* cs_create_string_expression(char* raw) {
    int len = strlen(raw);
    char* buf = (char*)cs_malloc(len + 1);
    int n = 0;
    int k = 0;
    Expression* result = NULL;

    while (k < len) {
        if (raw[k] == '\\') {
            k++;
            if (raw[k] == 'n') {
                buf[n++] = '\n';
            } else if (raw[k] == 't') {
                buf[n++] = '\t';
            } else {
                buf[n++] = raw[k];
            }
            k++;
        } else if (raw[k] == '$' && raw[k + 1] == '{') {
            k += 2;
            int start = k;
            while (k < len && raw[k] != '}') {
                if (!is_name_char(raw[k], k == start)) {
                    fprintf(stderr, "%d: only a variable name can be written in ${}\n", *linenum);
                    exit(1);
                }
                k++;
            }
            if (k >= len || k == start) {
                fprintf(stderr, "%d: ${ must be followed by a variable name and }\n", *linenum);
                exit(1);
            }
            char* name = (char*)cs_malloc(k - start + 1);
            strncpy(name, &raw[start], k - start);
            name[k - start] = '\0';
            k++;

            buf[n] = '\0';
            if (result == NULL) {
                result = cs_create_string_literal_expression(buf);
            } else if (n > 0) {
                result = cs_create_binary_expression(ADD_EXPRESSION, result,
                        cs_create_string_literal_expression(buf));
            }
            n = 0;
            result = cs_create_binary_expression(ADD_EXPRESSION, result,
                    cs_create_identifier_expression(name));
        } else {
            buf[n++] = raw[k++];
        }
    }

    buf[n] = '\0';
    if (result == NULL) {
        return cs_create_string_literal_expression(buf);
    }
    if (n > 0) {
        result = cs_create_binary_expression(ADD_EXPRESSION, result,
                cs_create_string_literal_expression(buf));
    }
    return result;
}

Expression* cs_create_member_expression(Expression* expression, char* member_name) {
    Expression* expr = cs_create_expression(MEMBER_EXPRESSION);
    expr->u.member_expression.expression = expression;
    expr->u.member_expression.member_name = member_name;
    return expr;
}
