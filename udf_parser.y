%{
//-- don't change *any* of these: if you do, you'll break the compiler.
#include <algorithm>
#include <memory>
#include <cstring>
#include <cdk/compiler.h>
#include <cdk/types/types.h>
#include ".auto/all_nodes.h"
#define LINE                         compiler->scanner()->lineno()
#define yylex()                      compiler->scanner()->scan()
#define yyerror(compiler, s)         compiler->scanner()->error(s)
//-- don't change *any* of these --- END!
%}

%parse-param {std::shared_ptr<cdk::compiler> compiler}

%union {
  //--- don't change *any* of these: if you do, you'll break the compiler.
  YYSTYPE() : type(cdk::primitive_type::create(0, cdk::TYPE_VOID)) {}
  ~YYSTYPE() {}
  YYSTYPE(const YYSTYPE &other) { *this = other; }
  YYSTYPE& operator=(const YYSTYPE &other) { type = other.type; return *this; }

  std::shared_ptr<cdk::basic_type> type;        /* expression type */
  //-- don't change *any* of these --- END!

  int                   i;          /* integer value */
  double                d;          /* double value */
  std::string          *s;          /* symbol name or string literal */
  cdk::basic_node      *node;       /* node pointer */
  cdk::sequence_node   *sequence;
  cdk::expression_node *expression; /* expression nodes */
  cdk::lvalue_node     *lvalue;
  
  std::vector<size_t>  *dimensions;         /*tensor dimensions*/
  std::vector<int>     *reshape_dimensions; /*tensor dimensions*/
  udf::block_node      *block;              /* block nodes */
};

%token tTYPE_AUTO tTYPE_INT tTYPE_REAL tTYPE_STRING tTYPE_POINTER tTYPE_TENSOR tTYPE_VOID
%token tINPUT 
%token tPUBLIC tPRIVATE tFORWARD
%token tIF tELIF tELSE
%token tFOR tBREAK tCONTINUE
%token tSIZEOF tOBJECTS
%token tRETURN tWRITE tWRITELN
%token tCAPACITY tRANK tRESHAPE tCONTRACT tDIMS tDIM

%token <i> tINTEGER
%token <d> tREAL
%token <s> tIDENTIFIER tSTRING
%token<expression> tNULLPTR

%nonassoc tIFX
%nonassoc tELIF tELSE

%right '='
%left tOR
%left tAND
%right '~'
%left tNE tEQ
%left '<' tLE tGE '>'
%left '+' '-'
%left '*' '/' '%'
%left tCONTRACT   /*ask for an example here to make sure*/
%left '.'
%nonassoc tUNARY

%type <node> stmt program return
%type <node> declaration vardec fundef fundec argdec forvar iffalse
%type <sequence> stmts exprs declarations opt_vardecs opt_stmts vardecs argdecs opt_exprs forvars opt_forinit tensor_sequence non_tensor_exprs
%type <expression> tensor expr opt_initializer tensor_expr non_tensor_expr
%type <dimensions> dims
%type <reshape_dimensions> new_dims
%type <lvalue> lval
%type <type> data_type void_type
%type <block> block
%type <s> string

%{
//-- The rules below will be included in yyparse, the main parsing function.
%}
%%

program   :  declarations  { compiler->ast($$ = $1); } 
          ;

data_type : tTYPE_STRING                     { $$ = cdk::primitive_type::create(4, cdk::TYPE_STRING);  }
          | tTYPE_INT                        { $$ = cdk::primitive_type::create(4, cdk::TYPE_INT);     }
          | tTYPE_REAL                       { $$ = cdk::primitive_type::create(8, cdk::TYPE_DOUBLE);  }
          | tTYPE_TENSOR  '<' dims '>'       { $$ = cdk::tensor_type::create(*$3);} 
          | tTYPE_POINTER '<' data_type '>'  { $$ = cdk::reference_type::create(4, $3); }
          | tTYPE_POINTER '<' tTYPE_AUTO '>' { $$ = cdk::reference_type::create(4, nullptr); }
          ;

void_type : tTYPE_VOID { $$ = cdk::primitive_type::create(0, cdk::TYPE_VOID); }
          ;

dims : tINTEGER                              { $$ = new std::vector<size_t>({(size_t)$1}); }
     | dims ',' tINTEGER                     { $1->push_back((size_t)$3); $$ = $1; }
     ;

opt_initializer     : /* empty */         { $$ = nullptr; }
                    | '=' expr            { $$ = $2; }
                    ;

declarations   : declaration              { $$ = new cdk::sequence_node(LINE, $1);     }
               | declarations declaration { $$ = new cdk::sequence_node(LINE, $2, $1); }
               ;

declaration    : vardec ';' { $$ = $1; }
               | fundef     { $$ = $1; }
               | fundec     { $$ = $1; }
               ;

opt_vardecs    : /* empty */   { $$ = new cdk::sequence_node(LINE); }
               | vardecs       { $$ = $1; }
               ;

vardecs   : vardec ';'          { $$ = new cdk::sequence_node(LINE, $1);     }
          | vardecs vardec ';'  { $$ = new cdk::sequence_node(LINE, $2, $1); }
          ;

vardec    : tFORWARD data_type  tIDENTIFIER                  { $$ = new udf::variable_declaration_node(LINE, tPUBLIC,  $2, *$3, nullptr); }
          | tPUBLIC  data_type  tIDENTIFIER  opt_initializer { $$ = new udf::variable_declaration_node(LINE, tPUBLIC,  $2, *$3, $4); }
          |          data_type  tIDENTIFIER  opt_initializer { $$ = new udf::variable_declaration_node(LINE, tPRIVATE, $1, *$2, $3); } 
          | tPUBLIC  tTYPE_AUTO tIDENTIFIER '=' expr         { $$ = new udf::variable_declaration_node(LINE, tPUBLIC,  nullptr, *$3, $5); }
          |          tTYPE_AUTO tIDENTIFIER '=' expr         { $$ = new udf::variable_declaration_node(LINE, tPRIVATE, nullptr, *$2, $4); }
          ;  
             
fundec   :          data_type  tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPRIVATE, $1, *$2, $4); }
         | tFORWARD data_type  tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPUBLIC,  $2, *$3, $5); }
         | tPUBLIC  data_type  tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPUBLIC,  $2, *$3, $5); }
         |          tTYPE_AUTO tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPRIVATE, nullptr, *$2, $4); }
         | tFORWARD tTYPE_AUTO tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPUBLIC,  nullptr, *$3, $5); }
         | tPUBLIC  tTYPE_AUTO tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPUBLIC,  nullptr, *$3, $5); }
         |          void_type  tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPRIVATE, $1, *$2, $4); }
         | tFORWARD void_type  tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPUBLIC,  $2, *$3, $5); }
         | tPUBLIC  void_type  tIDENTIFIER '(' argdecs ')' { $$ = new udf::function_declaration_node(LINE, tPUBLIC,  $2, *$3, $5); }
         ;

fundef   :         data_type  tIDENTIFIER '(' argdecs ')' block { $$ = new udf::function_definition_node(LINE, tPRIVATE, $1, *$2, $4, $6); }
         | tPUBLIC data_type  tIDENTIFIER '(' argdecs ')' block { $$ = new udf::function_definition_node(LINE, tPUBLIC,  $2, *$3, $5, $7); }
         |         tTYPE_AUTO tIDENTIFIER '(' argdecs ')' block { $$ = new udf::function_definition_node(LINE, tPRIVATE, nullptr, *$2, $4, $6); }
         | tPUBLIC tTYPE_AUTO tIDENTIFIER '(' argdecs ')' block { $$ = new udf::function_definition_node(LINE, tPUBLIC,  nullptr, *$3, $5, $7); }
         |         void_type  tIDENTIFIER '(' argdecs ')' block { $$ = new udf::function_definition_node(LINE, tPRIVATE, $1, *$2, $4, $6); }
         | tPUBLIC void_type  tIDENTIFIER '(' argdecs ')' block { $$ = new udf::function_definition_node(LINE, tPUBLIC,  $2, *$3, $5, $7); }
         ;

argdecs  : /* empty */         { $$ = new cdk::sequence_node(LINE);  }
         | argdec              { $$ = new cdk::sequence_node(LINE, $1);     }
         | argdecs ',' argdec  { $$ = new cdk::sequence_node(LINE, $3, $1); }
         ;

argdec   : data_type tIDENTIFIER { $$ = new udf::variable_declaration_node(LINE, tPRIVATE, $1, *$2, nullptr); }
         ;

block    : '{' opt_vardecs opt_stmts '}' { $$ = new udf::block_node(LINE, $2, $3); }
         ;

opt_stmts : /* empty */ { $$ = new cdk::sequence_node(LINE); }
          | stmts       { $$ = $1; }
          ;

stmts : stmt       { $$ = new cdk::sequence_node(LINE, $1); }
      | stmts stmt { $$ = new cdk::sequence_node(LINE, $2, $1); }
      ;

stmt : expr ';'                                                   { $$ = new udf::evaluation_node(LINE, $1); }
     | tBREAK                                                     { $$ = new udf::break_node(LINE); }
     | tCONTINUE                                                  { $$ = new udf::continue_node(LINE); }
     | return                                                     { $$ = $1; } 
     | tWRITE   exprs ';'                                         { $$ = new udf::print_node(LINE, $2, false); }
     | tWRITELN exprs ';'                                         { $$ = new udf::print_node(LINE, $2, true); }
     | tFOR '(' opt_forinit ';' opt_exprs ';' opt_exprs ')' stmt  { $$ = new udf::for_node(LINE, $3, $5, $7, $9); }
     | tIF '(' expr ')' stmt %prec tIFX                           { $$ = new udf::if_node(LINE, $3, $5); }
     | tIF '(' expr ')' stmt iffalse                              { $$ = new udf::if_else_node(LINE, $3, $5, $6); }
     | block                                                      { $$ = $1; }
     ;

iffalse   : tELSE stmt                         { $$ = $2; }
          | tELIF '(' expr ')' stmt %prec tIFX { $$ = new udf::if_node(LINE, $3, $5); }
          | tELIF '(' expr ')' stmt iffalse    { $$ = new udf::if_else_node(LINE, $3, $5, $6); }
          ;

opt_forinit    : forvars         { $$ = $1; }
               | opt_exprs       { $$ = $1; }
               ;

forvar   : data_type  tIDENTIFIER '=' expr   { $$ = new udf::variable_declaration_node(LINE, tPRIVATE,  $1, *$2, $4); }
          ;

forvars   : forvar             { $$ = new cdk::sequence_node(LINE, $1); }    
          | forvars ',' forvar { $$ = new cdk::sequence_node(LINE, $3, $1); }
          ;

return    : tRETURN             ';' { $$ = new udf::return_node(LINE, nullptr); }
          | tRETURN expr        ';' { $$ = new udf::return_node(LINE, $2); }
          ;

opt_exprs : /* empty */        { $$ = new cdk::sequence_node(LINE); }
          | exprs              { $$ = $1; }
          ;

expr : non_tensor_expr { $$ = $1; }
     | tensor_expr     { $$ = $1; }
     ;

non_tensor_expr     : tINTEGER              { $$ = new cdk::integer_node(LINE, $1); }
                    | string                { $$ = new cdk::string_node(LINE, $1); }
                    | tREAL                 { $$ = new cdk::double_node(LINE, $1); }
                    | tNULLPTR              { $$ = new udf::nullptr_node(LINE); }
                    /* UNARY EXPRESSION */
                    | '-' expr %prec tUNARY { $$ = new cdk::unary_minus_node(LINE, $2); }
                    | '+' expr %prec tUNARY { $$ = new cdk::unary_plus_node(LINE, $2); }
                    | '~' expr              { $$ = new cdk::not_node(LINE, $2); }
                    /* ARITHMETIC EXPRESSIONS */
                    | expr '+' expr         { $$ = new cdk::add_node(LINE, $1, $3); }
                    | expr '-' expr         { $$ = new cdk::sub_node(LINE, $1, $3); }
                    | expr '*' expr         { $$ = new cdk::mul_node(LINE, $1, $3); }
                    | expr '/' expr         { $$ = new cdk::div_node(LINE, $1, $3); }
                    | expr '%' expr         { $$ = new cdk::mod_node(LINE, $1, $3); }
                    /* LOGICAL EXPRESSIONS */
                    | expr tAND expr        { $$ = new cdk::and_node(LINE, $1, $3); }
                    | expr tOR  expr        { $$ = new cdk::or_node (LINE, $1, $3); }
                    | expr '<' expr         { $$ = new cdk::lt_node(LINE, $1, $3); }
                    | expr '>' expr         { $$ = new cdk::gt_node(LINE, $1, $3); }
                    | expr tGE expr         { $$ = new cdk::ge_node(LINE, $1, $3); }
                    | expr tLE expr         { $$ = new cdk::le_node(LINE, $1, $3); }
                    | expr tNE expr         { $$ = new cdk::ne_node(LINE, $1, $3); }
                    | expr tEQ expr         { $$ = new cdk::eq_node(LINE, $1, $3); }
                    /* LEFT VALUES */
                    | lval                  { $$ = new cdk::rvalue_node(LINE, $1); }
                    /* ASSIGNMENTS */
                    | lval '=' expr         { $$ = new cdk::assignment_node(LINE, $1, $3); }
                    /* OTHER EXPRESSIONS */
                    | lval '?'              { $$ = new udf::address_node(LINE, $1); }
                    | tIDENTIFIER '(' opt_exprs ')' { $$ = new udf::function_call_node(LINE, *$1, $3); delete $1; }
                    | tINPUT                { $$ = new udf::input_node(LINE); }
                    | tOBJECTS '(' expr ')' { $$ = new udf::stack_alloc_node(LINE, $3); }
                    | tSIZEOF  '(' expr ')' { $$ = new udf::sizeof_node(LINE, $3); }
                    | '(' expr ')'          { $$ = $2; }
                    ;

non_tensor_exprs  : non_tensor_expr                      { $$ = new cdk::sequence_node(LINE, $1); }
                  | non_tensor_exprs ',' non_tensor_expr { $$ = new cdk::sequence_node(LINE, $3, $1); }
                  ;
     
tensor    : '[' non_tensor_exprs ']'           { $$ = new udf::tensor_node(LINE, $2); }  
          | '[' tensor_sequence ']'            { $$ = new udf::tensor_node(LINE, $2); }
          ;

tensor_sequence     : tensor                       { $$ = new cdk::sequence_node(LINE, $1); }
                    | tensor_sequence ',' tensor   { $$ = new cdk::sequence_node(LINE, $3, $1); }
                    ;

/* TENSOR EXPRESSIONS */
tensor_expr    : tensor                             { $$ = $1; }
               | expr '.' tCAPACITY                 { $$ = new udf::tensor_capacity_node(LINE, $1); }
               | expr '.' tRANK                     { $$ = new udf::tensor_rank_node(LINE, $1); }
               | expr '.' tRESHAPE '(' new_dims ')' { $$ = new udf::tensor_reshape_node(LINE, $1, *$5); }
               | expr tCONTRACT expr                { $$ = new udf::tensor_contraction_node(LINE, $1, $3); }
               | expr '.' tDIMS                     { $$ = new udf::tensor_dims_node(LINE, $1); }
               | expr '.' tDIM '(' expr ')'         { $$ = new udf::tensor_dim_node(LINE, $1, $5); }
               ;
               
new_dims  : tINTEGER              { $$ = new std::vector<int>($1); }
          | new_dims ',' tINTEGER { $1->push_back($3); $$ = $1; }
          ;

exprs : expr               { $$ = new cdk::sequence_node(LINE, $1); }
      | exprs ',' expr     { $$ = new cdk::sequence_node(LINE, $3, $1); }
      ;

lval : tIDENTIFIER                                { $$ = new cdk::variable_node(LINE, $1); }
     | lval         '[' expr ']'                  { $$ = new udf::index_node(LINE, new cdk::rvalue_node(LINE, $1), $3); }
     | '(' expr ')' '[' expr ']'                  { $$ = new udf::index_node(LINE, $2, $5); }
     | tIDENTIFIER '(' opt_exprs ')' '[' expr ']' { $$ = new udf::index_node(LINE, new udf::function_call_node(LINE, *$1, $3), $6); }
     | tIDENTIFIER '@' '(' exprs ')'                     
     {
          $$ = new udf::tensor_index_node(LINE, new cdk::rvalue_node(LINE, new cdk::variable_node(LINE, *$1)), $4);
          delete $1;
     }
     | '(' expr ')' '@' '(' exprs ')' 
     {
     $$ = new udf::tensor_index_node(LINE, $2, $6);
     }
     | tIDENTIFIER '(' opt_exprs ')' '@' '(' exprs ')' 
     { 
     $$ = new udf::tensor_index_node(LINE, new udf::function_call_node(LINE, *$1, $3), $7); 
     }
     ;

string    : tSTRING                       { $$ = $1; }
          | string tSTRING                { $$ = $1; $$->append(*$2); delete $2; }
          ;

%%

