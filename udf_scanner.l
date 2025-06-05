%option c++ prefix="udf_scanner_" outfile="udf_scanner.cpp"
%option stack noyywrap yylineno 8bit debug
%{ 
// make relevant includes before including the parser's tab file
#include <string>
#include <sstream>
#include <cdk/ast/sequence_node.h>
#include <cdk/ast/expression_node.h>
#include <cdk/ast/lvalue_node.h>
#include "udf_parser.tab.h"

static std::ostringstream strlit;

// don't change this
#define yyerror LexerError

#define INTEGER_OVERFLOW(base) {                  \
  try {                                           \
    yylval.i = std::stoi(yytext, nullptr, base);  \
    return tINTEGER;                              \
  } catch (const std::out_of_range&) {            \
    yyerror("Integer overflow");                  \
  }                                               \
}                                                 

#define DOUBLE_OVERFLOW {                         \
  try {                                           \
    yylval.d = strtod(yytext, nullptr);           \
    return tREAL;                                 \
  } catch (const std::out_of_range &e) {          \
    yyerror("Double overflow");                   \
  }                                               \
}                                                 

%}
%x X_STRING X_COMMENT X_HEX_INT X_BACKSLASH
%%
  yydebug=1; set_debug(1);

  /* ====================================================================== */
  /* ====[                     Comentarios                            ]==== */
  /* ====================================================================== */

"//".*$                /* match the whole line (it is ignored) */

"/*"                   yy_push_state(X_COMMENT); 
<X_COMMENT>"/*"        yy_push_state(X_COMMENT);
<X_COMMENT>"*/"        yy_pop_state();
<X_COMMENT>.|"\n"      ;

  /* ====================================================================== */
  /* ====[                     Tipos de dados                         ]==== */
  /* ====================================================================== */

"auto"                   return tTYPE_AUTO;
"int"                    return tTYPE_INT;
"real"                   return tTYPE_REAL;
"string"                 return tTYPE_STRING;
"ptr"                    return tTYPE_POINTER;
"tensor"                 return tTYPE_TENSOR;
"void"                   return tTYPE_VOID;  

  /* ====================================================================== */
  /* ====[                     Operadores de expressões               ]==== */
  /* ====================================================================== */

[\[\](),?.]            return *yytext;
[-+*/%~<>@?=]          return *yytext;
">="                   return tGE; 
"<="                   return tLE; 
"=="                   return tEQ; 
"!="                   return tNE; 
"&&"                   return tAND;
"||"                   return tOR;
"input"                return tINPUT;
 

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

"for"                   return tFOR;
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
  /* ====[                     1 - Delimitadores e separadores        ]==== */
  /* ====[                     2 - Instrução de retorno               ]==== */
  /* ====[                     3 - Instrução de impressão (- newline) ]==== */
  /* ====[                     4 - Instrução de impressão (+ newline) ]==== */
  /* ====================================================================== */

[\[\](){};,]           return *yytext;
"return"               return tRETURN;
"write"                return tWRITE; 
"writeln"              return tWRITELN;

  /* ====================================================================== */
  /* ====[                     Operações sobre tensores               ]==== */
  /* ====================================================================== */

  "capacity"           return tCAPACITY;
  "rank"               return tRANK;
  "reshape"            return tRESHAPE;
  "**"                 return tCONTRACT;
  "dims"               return tDIMS;
  "dim"                return tDIM;

  /* ====================================================================== */
  /* ====[                     IDENTIFICADORES (nomes)                ]==== */
  /* ====================================================================== */

[A-Za-z][A-Za-z0-9_]*  yylval.s = new std::string(yytext); return tIDENTIFIER;

  /* ====================================================================== */
  /* ====[                     INTEIROS                               ]==== */
  /* ====[                     1 - Decimal                            ]==== */
  /* ====[                     2 - Hexadecimal                        ]==== */
  /* ====================================================================== */

[0-9]+                 INTEGER_OVERFLOW(10);

"0x"                   yy_push_state(X_HEX_INT);
<X_HEX_INT>[[:xdigit:]]+      {yy_pop_state(); INTEGER_OVERFLOW(16);}
<X_HEX_INT>.|\n               std::cerr << "WARNING: line " << lineno() << ": bad hexadecimal data!" << std::endl; exit(1);

  /* ====================================================================== */
  /* ====[                     REAIS                                  ]==== */
  /* ====================================================================== */

[0-9]+[eE][+-]?[0-9]+                             DOUBLE_OVERFLOW; 
([0-9]*\.[0-9]+|[0-9]+\.[0-9]*)([eE][-+]?[0-9]+)? DOUBLE_OVERFLOW; 

  /* ====================================================================== */
  /* ====[              Cadeias de Caracteres                         ]==== */
  /* ====================================================================== */

"\""                           yy_push_state(X_STRING);
<X_STRING>\\                   yy_push_state(X_BACKSLASH);
<X_STRING>"\""                 {
                                 yylval.s = new std::string(strlit.str());
                                 strlit.str("");
                                 yy_pop_state();
                                 return tSTRING;
                               }
<X_STRING>.                    strlit << *yytext;

<X_BACKSLASH>n                 strlit << '\n'; yy_pop_state();
<X_BACKSLASH>r                 strlit << '\r'; yy_pop_state();
<X_BACKSLASH>t                 strlit << '\t'; yy_pop_state();
<X_BACKSLASH>\\                strlit << '\\'; yy_pop_state();

<X_BACKSLASH>[[:xdigit:]]{1,2} {
                                 strlit << (char)(unsigned char)strtoul(yytext, NULL, 16);
                                 yy_pop_state();
                               }
<X_BACKSLASH>.                 strlit << *yytext; yy_pop_state();

  /* ====================================================================== */
  /* ====[                    (other characters)                      ]==== */
  /* ====================================================================== */

[[:space:]]         /* ignore remaining white space inside the program */

.                      yyerror("Unknown character");

%%
