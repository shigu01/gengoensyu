%{
#include <stdio.h>
#define YYDEBUG 1
#include "csua.h"

int yyerror(char const *str);
int yylex();

%}
%union{
    int                ival;
    double             dval;
    char               *sval;
    Expression         *expression;
    Statement          *statement;
    StatementList      *statement_list;
    FunctionDeclaration *function_declaration;
    AssignmentOperator assignment_operator;
    CS_BasicType       type_specifier;
    ExpressionList     *expression_list;
}

%token LP
%token RP
%token LC
%token RC
%token LB
%token RB
%token COMMA
%token LOGICAL_AND
%token LOGICAL_OR
%token BIT_AND
%token BIT_OR
%token EQ
%token ASSIGN_T
%token NE
%token GT
%token GE
%token LE
%token LT
%token SEMICOLON
%token COLON
%token ADD
%token SUB
%token MUL
%token DIV
%token MOD
%token ADD_ASSIGN_T
%token SUB_ASSIGN_T
%token MUL_ASSIGN_T
%token DIV_ASSIGN_T
%token MOD_ASSIGN_T
%token INCREMENT
%token DECREMENT
%token EXCLAMATION
%token DOT

%token <ival>   INT_LITERAL
%token <dval>   DOUBLE_LITERAL
%token <sval> IDENTIFIER
%token <sval> STRING_LITERAL


%token IF
%token ELSE
%token ELSIF
%token WHILE
%token FOR
%token RETURN
%token BREAK
%token CONTINUE
%token TRUE_T
%token FALSE_T
%token BOOLEAN_T
%token INT_T
%token DOUBLE_T
%token STRING_T

%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE

%type <expression> expression assignment_expression logical_or_expression
                 logical_and_expression equality_expression relational_expression
                 additive_expression multiplicative_expression unary_expression
                 postfix_expression primary_expression

%type <assignment_operator> assignment_operator
%type <type_specifier> type_specifier
%type <statement> statement declaration_statement block_statement if_statement
%type <statement_list> statement_list
%type <function_declaration> function_definition
%type <expression_list> expression_list

%%
translation_unit
        : definition_or_statement
        | translation_unit definition_or_statement
	;
definition_or_statement
        : function_definition
        {
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->func_list = cs_chain_function_declaration_list(compiler->func_list, $1);
           }
        }
        | statement
        {
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->stmt_list = cs_chain_statement_list(compiler->stmt_list, $1);
           }
        }
        ;

function_definition
        : type_specifier IDENTIFIER LP RP SEMICOLON { $$ = cs_create_function_declaration($1, $2);}


        ;

statement
	: expression SEMICOLON
        {
    /*
           CS_Compiler* compiler = cs_get_current_compiler();
           if (compiler) {
               compiler->expr_list = cs_chain_expression_list(compiler->expr_list, $1);
           }
     */
            $$ = cs_create_expression_statement($1);
        }
        | declaration_statement { /*printf("declaration_statement\n"); */}
        | block_statement
        | if_statement
        | WHILE LP expression RP statement { $$ = cs_create_while_statement($3, $5); }
        | BREAK SEMICOLON    { $$ = cs_create_loop_control_statement(BREAK_STATEMENT); }
        | CONTINUE SEMICOLON { $$ = cs_create_loop_control_statement(CONTINUE_STATEMENT); }
	;

block_statement
        : LC statement_list RC { $$ = cs_create_block_statement($2); }
        | LC RC                { $$ = cs_create_block_statement(NULL); }
        ;

if_statement
        : IF LP expression RP statement %prec LOWER_THAN_ELSE
        {
            $$ = cs_create_if_statement($3, $5, NULL);
        }
        | IF LP expression RP statement ELSE statement
        {
            $$ = cs_create_if_statement($3, $5, $7);
        }
        ;

statement_list
        : statement                { $$ = cs_chain_statement_list(NULL, $1); }
        | statement_list statement { $$ = cs_chain_statement_list($1, $2); }
        ;

declaration_statement
        : type_specifier IDENTIFIER SEMICOLON
        {
            $$ = cs_create_declaration_statement($1, $2, NULL);
        }
        | type_specifier IDENTIFIER ASSIGN_T expression SEMICOLON
        {
            $$ = cs_create_declaration_statement($1, $2, $4);
        }
        | type_specifier LB INT_LITERAL RB IDENTIFIER SEMICOLON
        {
            $$ = cs_create_array_declaration_statement($1, $3, $5);
        }
        | type_specifier LB INT_LITERAL RB IDENTIFIER ASSIGN_T LB expression_list RB SEMICOLON
        {
            $$ = cs_create_array_init_declaration_statement($1, $3, $5, $8);
        }
        | type_specifier LB RB IDENTIFIER ASSIGN_T LB expression_list RB SEMICOLON
        {
            $$ = cs_create_array_init_declaration_statement($1, -1, $4, $7);
        }
        ;

expression_list
        : expression                       { $$ = cs_chain_expression_list(NULL, $1); }
        | expression_list COMMA expression { $$ = cs_chain_expression_list($1, $3); }
        ;
        ;


type_specifier
        : BOOLEAN_T { $$ = CS_BOOLEAN_TYPE; }
        | INT_T     { $$ = CS_INT_TYPE;     }
        | DOUBLE_T  { $$ = CS_DOUBLE_TYPE;  }
        | STRING_T  { $$ = CS_STRING_TYPE;  }
        ;

expression
	: assignment_expression
         {
             Expression* expr = $1;
//             printf("type = %d\n", expr->kind);
             $$ = $1;
         }
	;


assignment_expression
        : logical_or_expression
        | postfix_expression assignment_operator assignment_expression
        {
            switch ($2) {
                case ASSIGN:
                    $$ = cs_create_assignment_expression(
                        $1, $2, $3
                    );
                    break;

                case ADD_ASSIGN:
                    $$ = cs_create_assignment_expression(
                        $1, $2,
                        cs_create_binary_expression(ADD_EXPRESSION, $1, $3)
                    );
                    break;

                case SUB_ASSIGN:
                    $$ = cs_create_assignment_expression(
                        $1, $2,
                        cs_create_binary_expression(SUB_EXPRESSION, $1, $3)
                    );
                    break;

                case MUL_ASSIGN:
                    $$ = cs_create_assignment_expression(
                        $1, $2,
                        cs_create_binary_expression(MUL_EXPRESSION, $1, $3)
                    );
                    break;

                case DIV_ASSIGN:
                    $$ = cs_create_assignment_expression(
                        $1, $2,
                        cs_create_binary_expression(DIV_EXPRESSION, $1, $3)
                    );
                    break;

                case MOD_ASSIGN:
                    $$ = cs_create_assignment_expression(
                        $1, $2,
                        cs_create_binary_expression(MOD_EXPRESSION, $1, $3)
                    );
                    break;
            }
        }
        ;
assignment_operator
        : ASSIGN_T        { $$ = ASSIGN;     }
        | ADD_ASSIGN_T    { $$ = ADD_ASSIGN; }
        | SUB_ASSIGN_T    { $$ = SUB_ASSIGN; }
        | MUL_ASSIGN_T    { $$ = MUL_ASSIGN; }
        | DIV_ASSIGN_T    { $$ = DIV_ASSIGN; }
        | MOD_ASSIGN_T    { $$ = MOD_ASSIGN; }
        ;

logical_or_expression
        : logical_and_expression
        | logical_or_expression LOGICAL_OR logical_and_expression { $$ = cs_create_binary_expression(LOGICAL_OR_EXPRESSION, $1, $3);  }
        ;
logical_and_expression
        : equality_expression
        | logical_and_expression LOGICAL_AND equality_expression  { $$ = cs_create_binary_expression(LOGICAL_AND_EXPRESSION, $1, $3);  }
        ;

equality_expression
        : relational_expression
        | equality_expression EQ relational_expression { $$ = cs_create_binary_expression(EQ_EXPRESSION, $1, $3);  }
        | equality_expression NE relational_expression { $$ = cs_create_binary_expression(NE_EXPRESSION, $1, $3);  }
        ;

relational_expression
        : additive_expression
        | relational_expression GT additive_expression { $$ = cs_create_binary_expression(GT_EXPRESSION, $1, $3); }
        | relational_expression GE additive_expression { $$ = cs_create_binary_expression(GE_EXPRESSION, $1, $3); }
        | relational_expression LT additive_expression { $$ = cs_create_binary_expression(LT_EXPRESSION, $1, $3); }
        | relational_expression LE additive_expression { $$ = cs_create_binary_expression(LE_EXPRESSION, $1, $3); }
        ;

additive_expression
        : multiplicative_expression
        | additive_expression ADD multiplicative_expression  { $$ = cs_create_binary_expression(ADD_EXPRESSION, $1, $3); }
        | additive_expression SUB multiplicative_expression  { $$ = cs_create_binary_expression(SUB_EXPRESSION, $1, $3); }
        ;

multiplicative_expression
        : unary_expression
        | multiplicative_expression MUL unary_expression { $$ = cs_create_binary_expression(MUL_EXPRESSION, $1, $3); }
        | multiplicative_expression DIV unary_expression { $$ = cs_create_binary_expression(DIV_EXPRESSION, $1, $3); }
        | multiplicative_expression MOD unary_expression { $$ = cs_create_binary_expression(MOD_EXPRESSION, $1, $3); }
        ;

unary_expression
        : postfix_expression
        | SUB unary_expression          { $$ = cs_create_minus_expression($2); }
        | EXCLAMATION unary_expression  { $$ = cs_create_logical_not_expression($2); }
        ;

postfix_expression
        : primary_expression
        | postfix_expression LP RP     { $$ = cs_create_function_call_expression($1, NULL); }
        | postfix_expression LP expression RP { $$ = cs_create_function_call_expression($1, $3); }
        | postfix_expression INCREMENT { $$ = cs_create_inc_dec_expression($1, INCREMENT_EXPRESSION);}
        | postfix_expression DECREMENT { $$ = cs_create_inc_dec_expression($1, DECREMENT_EXPRESSION);}
        | postfix_expression LB expression RB { $$ = cs_create_index_expression($1, $3); }
        | postfix_expression DOT IDENTIFIER { $$ = cs_create_member_expression($1, $3); }
        ;

primary_expression
	: LP expression RP { $$ = $2;}
	| IDENTIFIER       { $$ = cs_create_identifier_expression($1); }
	| INT_LITERAL      { $$ = cs_create_int_expression($1); }
	| DOUBLE_LITERAL   { $$ = cs_create_double_expression($1); }
	| STRING_LITERAL   { $$ = cs_create_string_expression($1); }
	| TRUE_T           { $$ = cs_create_boolean_expression(CS_TRUE); }
	| FALSE_T          { $$ = cs_create_boolean_expression(CS_FALSE); }
	;
%%
int
yyerror(char const *str)
{
    extern char *yytext;
    CS_Compiler* compiler = cs_get_current_compiler();
    if (compiler) {
        fprintf(stderr, "line %d :", compiler->current_line);
    }

    fprintf(stderr, "parser error near %s\n", yytext);
    return 0;
}