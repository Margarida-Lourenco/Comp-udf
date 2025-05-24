%option c++ prefix="udf_scanner_" outfile="udf_scanner.cpp"
%option stack noyywrap yylineno 8bit debug
%{ 
// make relevant includes before including the parser's tab file
#include <string>
#include <cdk/ast/sequence_node.h>
#include <cdk/ast/expression_node.h>
#include <cdk/ast/lvalue_node.h>
#include "udf_parser.tab.h"

// don't change this
#define yyerror LexerError
%}
%x X_STRING X_COMMENT
%%
  yydebug=1; set_debug(1);

  /* ====================================================================== */
  /* ====[                     Comentarios                            ]==== */
  /* ====================================================================== */

"//".*$                /* match the whole line (it is ignored) */

"/*"                   yy_push_state(X_COMMENT);
<X_COMMENT>"*/"        yy_pop_state();
<X_COMMENT>.|"\n"      ;  /* ignore inside comments */

  /* ====================================================================== */
  /* ====[                     Tipos de dados                         ]==== */
  /* ====================================================================== */

"auto"                   return tTYPE_AUTO;
"int"                    return tTYPE_INT;
"real"                   return tTYPE_REAL;
"string"                 return tTYPE_STRING;
"ptr"                    return tTYPE_POINTER;
"tensor"                 return tTYPE_TENSOR;  

  /* ====================================================================== */
  /* ====[                     Operadores de expressões               ]==== */
  /* ====================================================================== */

">="                   return tGE; 
"<="                   return tLE; 
"=="                   return tEQ; 
"!="                   return tNE; 
"input"                 return tINPUT;
 

  /* ====================================================================== */
  /* ====[                     Símbolos globais                       ]==== */
  /* ====================================================================== */

"public"                 return tPUBLIC;
"forward"                return tFORWARD;

  /* ====================================================================== */
  /* ====[                     Instruções condicionais                ]==== */
  /* ====================================================================== */
  
"if"                   return tIF; 
"elif"                 return tELIF;
"else"                 return tELSE; 

  /* ====================================================================== */
  /* ====[                     1 - Instrução de iteração              ]==== */
  /* ====[                     2 - Instrução de terminação            ]==== */
  /* ====[                     3 - Instrução de continuação           ]==== */
  /* ====================================================================== */

"for"                  return tFOR;
"break"                 return tBREAK;
"continue"              return tCONTINUE;

  /* ====================================================================== */
  /* ====[                     1 - Null pointers                      ]==== */
  /* ====[                     2 - Expressão de dimensão              ]==== */
  /* ====[                     3 - Reserva de memória                 ]==== */
  /* ====================================================================== */

"nullptr"              return tNULLPTR;
"sizeof"               return tSIZEOF;
"objects"              return tOBJECTS;

  /* ====================================================================== */
  /* ====[                     1 - Instrução de retorno               ]==== */
  /* ====[                     2 - Instrução de impressão (- newline) ]==== */
  /* ====[                     3 - Instrução de impressão (+ newline) ]==== */
  /* ====================================================================== */

"return"               return tRETURN;
"write"                return tWRITE; 
"writeln"              return tWRITELN;

 /*begin e end tem de ser removidos*/

"begin"                return tBEGIN; 
"end"                  return tEND; 


[A-Za-z][A-Za-z0-9_]*  yylval.s = new std::string(yytext); return tIDENTIFIER;

\'                     yy_push_state(X_STRING); yylval.s = new std::string("");
<X_STRING>\'           yy_pop_state(); return tSTRING;
<X_STRING>\\\'         *yylval.s += yytext + 1;
<X_STRING>.            *yylval.s += yytext;
<X_STRING>\n           yyerror("newline in string");

[0-9]+                 yylval.i = strtol(yytext, nullptr, 10); return tINTEGER;

[-()<>=+*/%;{}.]       return *yytext;

[ \t\n]+               ; /* ignore whitespace */

.                      yyerror("Unknown character");

%%
