/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "udf_parser.y"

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

#line 85 "udf_parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "udf_parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_tTYPE_AUTO = 3,                 /* tTYPE_AUTO  */
  YYSYMBOL_tTYPE_INT = 4,                  /* tTYPE_INT  */
  YYSYMBOL_tTYPE_REAL = 5,                 /* tTYPE_REAL  */
  YYSYMBOL_tTYPE_STRING = 6,               /* tTYPE_STRING  */
  YYSYMBOL_tTYPE_POINTER = 7,              /* tTYPE_POINTER  */
  YYSYMBOL_tTYPE_TENSOR = 8,               /* tTYPE_TENSOR  */
  YYSYMBOL_tTYPE_VOID = 9,                 /* tTYPE_VOID  */
  YYSYMBOL_tINPUT = 10,                    /* tINPUT  */
  YYSYMBOL_tPUBLIC = 11,                   /* tPUBLIC  */
  YYSYMBOL_tPRIVATE = 12,                  /* tPRIVATE  */
  YYSYMBOL_tFORWARD = 13,                  /* tFORWARD  */
  YYSYMBOL_tIF = 14,                       /* tIF  */
  YYSYMBOL_tELIF = 15,                     /* tELIF  */
  YYSYMBOL_tELSE = 16,                     /* tELSE  */
  YYSYMBOL_tFOR = 17,                      /* tFOR  */
  YYSYMBOL_tBREAK = 18,                    /* tBREAK  */
  YYSYMBOL_tCONTINUE = 19,                 /* tCONTINUE  */
  YYSYMBOL_tSIZEOF = 20,                   /* tSIZEOF  */
  YYSYMBOL_tOBJECTS = 21,                  /* tOBJECTS  */
  YYSYMBOL_tRETURN = 22,                   /* tRETURN  */
  YYSYMBOL_tWRITE = 23,                    /* tWRITE  */
  YYSYMBOL_tWRITELN = 24,                  /* tWRITELN  */
  YYSYMBOL_tCAPACITY = 25,                 /* tCAPACITY  */
  YYSYMBOL_tRANK = 26,                     /* tRANK  */
  YYSYMBOL_tRESHAPE = 27,                  /* tRESHAPE  */
  YYSYMBOL_tCONTRACT = 28,                 /* tCONTRACT  */
  YYSYMBOL_tDIMS = 29,                     /* tDIMS  */
  YYSYMBOL_tDIM = 30,                      /* tDIM  */
  YYSYMBOL_tINTEGER = 31,                  /* tINTEGER  */
  YYSYMBOL_tREAL = 32,                     /* tREAL  */
  YYSYMBOL_tIDENTIFIER = 33,               /* tIDENTIFIER  */
  YYSYMBOL_tSTRING = 34,                   /* tSTRING  */
  YYSYMBOL_tNULLPTR = 35,                  /* tNULLPTR  */
  YYSYMBOL_tIFX = 36,                      /* tIFX  */
  YYSYMBOL_37_ = 37,                       /* '='  */
  YYSYMBOL_tOR = 38,                       /* tOR  */
  YYSYMBOL_tAND = 39,                      /* tAND  */
  YYSYMBOL_40_ = 40,                       /* '~'  */
  YYSYMBOL_tNE = 41,                       /* tNE  */
  YYSYMBOL_tEQ = 42,                       /* tEQ  */
  YYSYMBOL_43_ = 43,                       /* '<'  */
  YYSYMBOL_tLE = 44,                       /* tLE  */
  YYSYMBOL_tGE = 45,                       /* tGE  */
  YYSYMBOL_46_ = 46,                       /* '>'  */
  YYSYMBOL_47_ = 47,                       /* '+'  */
  YYSYMBOL_48_ = 48,                       /* '-'  */
  YYSYMBOL_49_ = 49,                       /* '*'  */
  YYSYMBOL_50_ = 50,                       /* '/'  */
  YYSYMBOL_51_ = 51,                       /* '%'  */
  YYSYMBOL_52_ = 52,                       /* '.'  */
  YYSYMBOL_tUNARY = 53,                    /* tUNARY  */
  YYSYMBOL_54_ = 54,                       /* ','  */
  YYSYMBOL_55_ = 55,                       /* ';'  */
  YYSYMBOL_56_ = 56,                       /* '('  */
  YYSYMBOL_57_ = 57,                       /* ')'  */
  YYSYMBOL_58_ = 58,                       /* '{'  */
  YYSYMBOL_59_ = 59,                       /* '}'  */
  YYSYMBOL_60_ = 60,                       /* '?'  */
  YYSYMBOL_61_ = 61,                       /* '['  */
  YYSYMBOL_62_ = 62,                       /* ']'  */
  YYSYMBOL_63_ = 63,                       /* '@'  */
  YYSYMBOL_YYACCEPT = 64,                  /* $accept  */
  YYSYMBOL_program = 65,                   /* program  */
  YYSYMBOL_data_type = 66,                 /* data_type  */
  YYSYMBOL_void_type = 67,                 /* void_type  */
  YYSYMBOL_dims = 68,                      /* dims  */
  YYSYMBOL_opt_initializer = 69,           /* opt_initializer  */
  YYSYMBOL_declarations = 70,              /* declarations  */
  YYSYMBOL_declaration = 71,               /* declaration  */
  YYSYMBOL_opt_vardecs = 72,               /* opt_vardecs  */
  YYSYMBOL_vardecs = 73,                   /* vardecs  */
  YYSYMBOL_vardec = 74,                    /* vardec  */
  YYSYMBOL_fundec = 75,                    /* fundec  */
  YYSYMBOL_fundef = 76,                    /* fundef  */
  YYSYMBOL_argdecs = 77,                   /* argdecs  */
  YYSYMBOL_argdec = 78,                    /* argdec  */
  YYSYMBOL_block = 79,                     /* block  */
  YYSYMBOL_opt_stmts = 80,                 /* opt_stmts  */
  YYSYMBOL_stmts = 81,                     /* stmts  */
  YYSYMBOL_stmt = 82,                      /* stmt  */
  YYSYMBOL_iffalse = 83,                   /* iffalse  */
  YYSYMBOL_opt_forinit = 84,               /* opt_forinit  */
  YYSYMBOL_forvar = 85,                    /* forvar  */
  YYSYMBOL_forvars = 86,                   /* forvars  */
  YYSYMBOL_return = 87,                    /* return  */
  YYSYMBOL_opt_exprs = 88,                 /* opt_exprs  */
  YYSYMBOL_expr = 89,                      /* expr  */
  YYSYMBOL_non_tensor_expr = 90,           /* non_tensor_expr  */
  YYSYMBOL_non_tensor_exprs = 91,          /* non_tensor_exprs  */
  YYSYMBOL_tensor = 92,                    /* tensor  */
  YYSYMBOL_tensor_sequence = 93,           /* tensor_sequence  */
  YYSYMBOL_tensor_expr = 94,               /* tensor_expr  */
  YYSYMBOL_new_dims = 95,                  /* new_dims  */
  YYSYMBOL_exprs = 96,                     /* exprs  */
  YYSYMBOL_lval = 97,                      /* lval  */
  YYSYMBOL_string = 98                     /* string  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;


/* Second part of user prologue.  */
#line 80 "udf_parser.y"

//-- The rules below will be included in yyparse, the main parsing function.

#line 221 "udf_parser.tab.c"


#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  27
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   632

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  64
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  35
/* YYNRULES -- Number of rules.  */
#define YYNRULES  129
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  280

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   298


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,    51,     2,     2,
      56,    57,    49,    47,    54,    48,    52,    50,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    55,
      43,    37,    46,    60,    63,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    61,     2,    62,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    58,     2,    59,    40,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    38,    39,    41,    42,    44,    45,    53
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    85,    85,    88,    89,    90,    91,    92,    93,    96,
      99,   100,   103,   104,   107,   108,   111,   112,   113,   116,
     117,   120,   121,   124,   125,   126,   127,   128,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   142,   143,   144,
     145,   146,   147,   150,   151,   152,   155,   158,   161,   162,
     165,   166,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   181,   182,   183,   186,   187,   190,   193,   194,
     197,   198,   201,   202,   205,   206,   209,   210,   211,   212,
     214,   215,   216,   218,   219,   220,   221,   222,   224,   225,
     226,   227,   228,   229,   230,   231,   233,   235,   237,   238,
     239,   240,   241,   242,   245,   246,   249,   250,   253,   254,
     258,   259,   260,   261,   262,   263,   264,   267,   268,   271,
     272,   275,   276,   277,   278,   279,   284,   288,   294,   295
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "tTYPE_AUTO",
  "tTYPE_INT", "tTYPE_REAL", "tTYPE_STRING", "tTYPE_POINTER",
  "tTYPE_TENSOR", "tTYPE_VOID", "tINPUT", "tPUBLIC", "tPRIVATE",
  "tFORWARD", "tIF", "tELIF", "tELSE", "tFOR", "tBREAK", "tCONTINUE",
  "tSIZEOF", "tOBJECTS", "tRETURN", "tWRITE", "tWRITELN", "tCAPACITY",
  "tRANK", "tRESHAPE", "tCONTRACT", "tDIMS", "tDIM", "tINTEGER", "tREAL",
  "tIDENTIFIER", "tSTRING", "tNULLPTR", "tIFX", "'='", "tOR", "tAND",
  "'~'", "tNE", "tEQ", "'<'", "tLE", "tGE", "'>'", "'+'", "'-'", "'*'",
  "'/'", "'%'", "'.'", "tUNARY", "','", "';'", "'('", "')'", "'{'", "'}'",
  "'?'", "'['", "']'", "'@'", "$accept", "program", "data_type",
  "void_type", "dims", "opt_initializer", "declarations", "declaration",
  "opt_vardecs", "vardecs", "vardec", "fundec", "fundef", "argdecs",
  "argdec", "block", "opt_stmts", "stmts", "stmt", "iffalse",
  "opt_forinit", "forvar", "forvars", "return", "opt_exprs", "expr",
  "non_tensor_expr", "non_tensor_exprs", "tensor", "tensor_sequence",
  "tensor_expr", "new_dims", "exprs", "lval", "string", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-225)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-109)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     606,   -13,  -225,  -225,  -225,   -19,     6,  -225,   294,   319,
      92,    66,    75,   606,  -225,    85,  -225,  -225,   -25,   213,
     114,   116,   129,   140,   148,   162,   169,  -225,    -5,   147,
    -225,  -225,   222,   269,   183,   188,  -225,   -36,    -4,    76,
     180,   184,   202,   203,   222,   269,  -225,   269,  -225,   204,
     216,  -225,  -225,   -40,  -225,  -225,   222,   222,   222,   222,
     222,   518,  -225,  -225,  -225,    60,   210,   217,   -32,  -225,
    -225,  -225,  -225,   248,   222,   269,   269,  -225,   269,   269,
     269,   269,   518,    -7,    55,   222,   222,   222,   224,   555,
    -225,  -225,   318,   518,    -1,    44,    48,    88,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   149,   222,  -225,   222,  -225,  -225,   269,   246,
    -225,   518,    65,    97,   107,   142,   143,   173,   246,   246,
     343,   368,   251,   518,   275,   222,   119,   222,  -225,   272,
    -225,   306,   543,   555,   580,   580,    77,    77,    77,    77,
      15,    15,   -11,   -11,   -11,  -225,  -225,   291,  -225,   292,
     518,   243,  -225,   130,  -225,   246,   246,   246,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,   128,   222,   194,   222,   316,
      98,  -225,   342,   222,  -225,   341,   260,   269,   344,   191,
     130,   321,  -225,  -225,  -225,   222,   322,   518,  -225,   268,
     222,  -225,   295,   393,   346,   347,   364,   365,   362,   323,
     345,  -225,  -225,   137,   222,   222,  -225,   349,   191,  -225,
    -225,   468,   348,  -225,   293,   222,  -225,   296,   371,  -225,
    -225,   367,   362,  -225,   222,    83,  -225,   493,     5,   101,
    -225,  -225,  -225,  -225,  -225,   297,  -225,  -225,   418,   372,
     369,  -225,   373,  -225,  -225,  -225,  -225,  -225,   191,   385,
     222,   269,   151,   222,   374,  -225,   370,   191,  -225,   518,
     222,   222,  -225,   366,   443,   191,   191,  -225,   151,  -225
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     4,     5,     3,     0,     0,     9,     0,     0,
       0,     0,     0,     2,    14,     0,    18,    17,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     1,    12,     0,
      15,    16,     0,    43,     0,     0,    10,     0,     0,    12,
       0,     0,    23,     0,     0,    43,    25,    43,   100,     0,
       0,    76,    78,   121,   128,    79,     0,     0,     0,     0,
       0,    27,    74,   110,    75,    96,    77,     0,     0,    44,
       8,     7,     6,     0,     0,    43,    43,    24,    43,    43,
      43,    43,    13,     0,     0,     0,     0,    72,     0,    82,
      81,    80,     0,     0,    74,     0,   110,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    98,     0,   129,    46,     0,    31,
      11,    26,     0,     0,     0,     0,     0,     0,    28,    34,
       0,     0,     0,   119,    73,     0,   103,     0,   106,     0,
     107,   114,    89,    88,    94,    95,    90,    93,    92,    91,
      83,    84,    85,    86,    87,   111,   112,     0,   115,     0,
      97,     0,    45,    19,    39,    33,    30,    36,    32,    29,
      35,    37,    41,   102,   101,    99,     0,     0,     0,     0,
      74,   109,     0,     0,   122,     0,     0,     0,     0,    48,
      20,     0,    40,    38,    42,     0,     0,   120,   125,     0,
       0,   117,     0,     0,     0,     0,     0,     0,    12,     0,
       0,    53,    54,     0,     0,     0,    61,     0,    49,    50,
      55,     0,     0,    21,     0,     0,   123,     0,     0,   113,
     116,     0,    12,    23,     0,    72,    70,     0,     0,     0,
      47,    51,    52,    22,   124,     0,   126,   118,     0,     0,
       0,    68,    65,    66,    71,    56,    57,   127,     0,     0,
      72,     0,    59,     0,     0,    69,     0,     0,    60,    67,
      72,     0,    62,     0,     0,     0,     0,    58,    63,    64
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -225,  -225,     0,   198,  -225,   -38,  -225,   415,  -225,  -225,
    -148,  -225,  -225,   -41,   312,   -71,  -225,  -225,  -213,   155,
    -225,   186,  -225,  -225,  -224,   -30,   -53,  -225,   -57,  -225,
    -225,  -225,  -114,  -225,  -225
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    10,    67,    12,    37,    46,    13,    14,   189,   190,
      15,    16,    17,    68,    69,   216,   217,   218,   219,   268,
     250,   251,   252,   220,   132,   133,    62,    95,    63,    97,
      64,   202,   134,    65,    66
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      11,    77,    61,    96,    83,   241,    84,    94,    22,    25,
      72,   253,    32,    11,    82,   191,    87,    98,    73,    35,
      18,   177,   118,    88,    19,   119,    89,    90,    91,    92,
      93,    33,    44,    74,   122,   123,   264,   124,   125,   126,
     127,   112,   222,    98,   121,   262,   273,   118,   164,    20,
     128,    45,    75,  -104,   272,   130,   131,   171,   172,   176,
     255,  -104,   277,   278,   109,   110,   111,   112,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   181,   160,   180,   161,   227,     2,     3,     4,
       5,     6,    27,    48,   192,   193,   194,   113,   137,    28,
     238,   239,  -108,    49,    50,    98,   138,    93,    29,   118,
    -108,   245,   129,    44,    51,    52,    53,    54,    55,   118,
     114,   115,   165,    56,   107,   108,   109,   110,   111,   112,
      57,    58,    76,   185,     2,     3,     4,     5,     6,    59,
      31,   186,   139,   187,    60,    36,   197,    48,   199,    38,
     140,   118,  -105,   203,   166,   176,   256,    49,    50,   221,
    -105,   118,    39,   188,   167,   224,   266,   267,    51,    52,
      53,    54,    55,    40,   155,   156,   157,    56,   158,   159,
     178,    41,   179,   237,    57,    58,   206,   207,   221,   195,
     188,   196,   236,    59,    77,    42,   118,   118,    60,   168,
     169,    48,    43,    47,   248,   209,    23,    26,   210,   211,
     212,    49,    50,   213,   214,   215,    34,     2,     3,     4,
       5,     6,    51,    52,    53,    54,    55,   118,   221,    70,
     170,    56,    48,   269,    71,   249,    78,   221,    57,    58,
      79,   274,    49,    50,   116,   221,   221,    59,   176,   163,
     117,   198,    60,    51,    52,    53,    54,    55,    80,    81,
      85,   249,    56,   205,     2,     3,     4,     5,     6,    57,
      58,    98,    86,     2,     3,     4,     5,     6,    59,   120,
     135,    99,   100,    60,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,    98,    21,     2,     3,
       4,     5,     6,     7,   163,   184,    99,   100,   175,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,    98,    24,     2,     3,     4,     5,     6,     7,   176,
     226,    99,   100,    60,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,    98,   182,   183,   228,
     176,   176,   229,   246,   257,   244,    99,   100,   112,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,    98,   200,   201,   204,   136,   223,   208,   225,   234,
     231,    99,   100,    32,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,    98,   232,   233,    44,
     173,   235,   247,   243,    74,   259,    99,   100,   240,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,    98,   263,   275,   260,   174,   271,   261,    30,   270,
     162,    99,   100,   279,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,    98,   265,     0,     0,
     230,     0,     0,     0,     0,     0,    99,   100,     0,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,    98,     0,     0,     0,   258,     0,     0,     0,     0,
       0,    99,   100,     0,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,    98,     0,     0,     0,
     276,     0,     0,     0,     0,     0,    99,   100,     0,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,    98,     0,   242,     0,     0,     0,     0,     0,     0,
       0,    99,   100,     0,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,    98,     0,   254,     0,
       0,     0,     0,     0,     0,     0,    99,   100,     0,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,    98,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   100,    98,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,    98,     1,
       2,     3,     4,     5,     6,     7,     0,     8,     0,     9,
       0,     0,     0,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112
};

static const yytype_int16 yycheck[] =
{
       0,    39,    32,    60,    45,   218,    47,    60,     8,     9,
      46,   235,    37,    13,    44,   163,    56,    28,    54,    19,
      33,   135,    54,    63,    43,    57,    56,    57,    58,    59,
      60,    56,    37,    37,    75,    76,   260,    78,    79,    80,
      81,    52,   190,    28,    74,   258,   270,    54,   119,    43,
      57,    56,    56,    54,   267,    85,    86,   128,   129,    54,
      55,    62,   275,   276,    49,    50,    51,    52,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   139,   113,   137,   115,   200,     4,     5,     6,
       7,     8,     0,    10,   165,   166,   167,    37,    54,    33,
     214,   215,    54,    20,    21,    28,    62,   137,    33,    54,
      62,   225,    57,    37,    31,    32,    33,    34,    35,    54,
      60,    61,    57,    40,    47,    48,    49,    50,    51,    52,
      47,    48,    56,     3,     4,     5,     6,     7,     8,    56,
      55,    11,    54,    13,    61,    31,   176,    10,   178,    33,
      62,    54,    54,   183,    57,    54,    55,    20,    21,   189,
      62,    54,    33,   163,    57,   195,    15,    16,    31,    32,
      33,    34,    35,    33,    25,    26,    27,    40,    29,    30,
      61,    33,    63,   213,    47,    48,   186,   187,   218,    61,
     190,    63,    55,    56,   232,    33,    54,    54,    61,    57,
      57,    10,    33,    56,   234,    14,     8,     9,    17,    18,
      19,    20,    21,    22,    23,    24,     3,     4,     5,     6,
       7,     8,    31,    32,    33,    34,    35,    54,   258,    46,
      57,    40,    10,   263,    46,   235,    56,   267,    47,    48,
      56,   271,    20,    21,    34,   275,   276,    56,    54,    58,
      33,    57,    61,    31,    32,    33,    34,    35,    56,    56,
      56,   261,    40,     3,     4,     5,     6,     7,     8,    47,
      48,    28,    56,     4,     5,     6,     7,     8,    56,    31,
      56,    38,    39,    61,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    28,     3,     4,     5,
       6,     7,     8,     9,    58,    62,    38,    39,    57,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    28,     3,     4,     5,     6,     7,     8,     9,    54,
      62,    38,    39,    61,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    28,    56,    56,    54,
      54,    54,    57,    57,    57,    62,    38,    39,    52,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    28,    56,    31,    33,    57,    55,    33,    56,    56,
      33,    38,    39,    37,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    28,    33,    33,    37,
      57,    56,    31,    55,    37,    33,    38,    39,    59,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    28,    37,    57,    55,    57,    56,    54,    13,    55,
     118,    38,    39,   278,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    28,   261,    -1,    -1,
      57,    -1,    -1,    -1,    -1,    -1,    38,    39,    -1,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    28,    -1,    -1,    -1,    57,    -1,    -1,    -1,    -1,
      -1,    38,    39,    -1,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    28,    -1,    -1,    -1,
      57,    -1,    -1,    -1,    -1,    -1,    38,    39,    -1,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    28,    -1,    55,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    38,    39,    -1,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    28,    -1,    55,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    38,    39,    -1,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    28,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    39,    28,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    28,     3,
       4,     5,     6,     7,     8,     9,    -1,    11,    -1,    13,
      -1,    -1,    -1,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     4,     5,     6,     7,     8,     9,    11,    13,
      65,    66,    67,    70,    71,    74,    75,    76,    33,    43,
      43,     3,    66,    67,     3,    66,    67,     0,    33,    33,
      71,    55,    37,    56,     3,    66,    31,    68,    33,    33,
      33,    33,    33,    33,    37,    56,    69,    56,    10,    20,
      21,    31,    32,    33,    34,    35,    40,    47,    48,    56,
      61,    89,    90,    92,    94,    97,    98,    66,    77,    78,
      46,    46,    46,    54,    37,    56,    56,    69,    56,    56,
      56,    56,    89,    77,    77,    56,    56,    56,    63,    89,
      89,    89,    89,    89,    90,    91,    92,    93,    28,    38,
      39,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    37,    60,    61,    34,    33,    54,    57,
      31,    89,    77,    77,    77,    77,    77,    77,    57,    57,
      89,    89,    88,    89,    96,    56,    57,    54,    62,    54,
      62,    89,    89,    89,    89,    89,    89,    89,    89,    89,
      89,    89,    89,    89,    89,    25,    26,    27,    29,    30,
      89,    89,    78,    58,    79,    57,    57,    57,    57,    57,
      57,    79,    79,    57,    57,    57,    54,    96,    61,    63,
      90,    92,    56,    56,    62,     3,    11,    13,    66,    72,
      73,    74,    79,    79,    79,    61,    63,    89,    57,    89,
      56,    31,    95,    89,    33,     3,    66,    66,    33,    14,
      17,    18,    19,    22,    23,    24,    79,    80,    81,    82,
      87,    89,    74,    55,    89,    56,    62,    96,    54,    57,
      57,    33,    33,    33,    56,    56,    55,    89,    96,    96,
      59,    82,    55,    55,    62,    96,    57,    31,    89,    66,
      84,    85,    86,    88,    55,    55,    55,    57,    57,    33,
      55,    54,    82,    37,    88,    85,    15,    16,    83,    89,
      55,    56,    82,    88,    89,    57,    57,    82,    82,    83
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    64,    65,    66,    66,    66,    66,    66,    66,    67,
      68,    68,    69,    69,    70,    70,    71,    71,    71,    72,
      72,    73,    73,    74,    74,    74,    74,    74,    75,    75,
      75,    75,    75,    75,    75,    75,    75,    76,    76,    76,
      76,    76,    76,    77,    77,    77,    78,    79,    80,    80,
      81,    81,    82,    82,    82,    82,    82,    82,    82,    82,
      82,    82,    83,    83,    83,    84,    84,    85,    86,    86,
      87,    87,    88,    88,    89,    89,    90,    90,    90,    90,
      90,    90,    90,    90,    90,    90,    90,    90,    90,    90,
      90,    90,    90,    90,    90,    90,    90,    90,    90,    90,
      90,    90,    90,    90,    91,    91,    92,    92,    93,    93,
      94,    94,    94,    94,    94,    94,    94,    95,    95,    96,
      96,    97,    97,    97,    97,    97,    97,    97,    98,    98
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     4,     4,     4,     1,
       1,     3,     0,     2,     1,     2,     2,     1,     1,     0,
       1,     2,     3,     3,     4,     3,     5,     4,     5,     6,
       6,     5,     6,     6,     5,     6,     6,     6,     7,     6,
       7,     6,     7,     0,     1,     3,     2,     4,     0,     1,
       1,     2,     2,     1,     1,     1,     3,     3,     9,     5,
       6,     1,     2,     5,     6,     1,     1,     4,     1,     3,
       2,     3,     0,     1,     1,     1,     1,     1,     1,     1,
       2,     2,     2,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     1,     3,     2,     4,
       1,     4,     4,     3,     1,     3,     3,     3,     1,     3,
       1,     3,     3,     6,     3,     3,     6,     1,     3,     1,
       3,     1,     4,     6,     7,     5,     7,     8,     1,     2
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (compiler, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, compiler); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, std::shared_ptr<cdk::compiler> compiler)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (compiler);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, std::shared_ptr<cdk::compiler> compiler)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep, compiler);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule, std::shared_ptr<cdk::compiler> compiler)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)], compiler);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule, compiler); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, std::shared_ptr<cdk::compiler> compiler)
{
  YY_USE (yyvaluep);
  YY_USE (compiler);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (std::shared_ptr<cdk::compiler> compiler)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: declarations  */
#line 85 "udf_parser.y"
                           { compiler->ast((yyval.node) = (yyvsp[0].sequence)); }
#line 1431 "udf_parser.tab.c"
    break;

  case 3: /* data_type: tTYPE_STRING  */
#line 88 "udf_parser.y"
                                             { (yyval.type) = cdk::primitive_type::create(4, cdk::TYPE_STRING);  }
#line 1437 "udf_parser.tab.c"
    break;

  case 4: /* data_type: tTYPE_INT  */
#line 89 "udf_parser.y"
                                             { (yyval.type) = cdk::primitive_type::create(4, cdk::TYPE_INT);     }
#line 1443 "udf_parser.tab.c"
    break;

  case 5: /* data_type: tTYPE_REAL  */
#line 90 "udf_parser.y"
                                             { (yyval.type) = cdk::primitive_type::create(8, cdk::TYPE_DOUBLE);  }
#line 1449 "udf_parser.tab.c"
    break;

  case 6: /* data_type: tTYPE_TENSOR '<' dims '>'  */
#line 91 "udf_parser.y"
                                             { (yyval.type) = cdk::tensor_type::create(*(yyvsp[-1].dimensions));}
#line 1455 "udf_parser.tab.c"
    break;

  case 7: /* data_type: tTYPE_POINTER '<' data_type '>'  */
#line 92 "udf_parser.y"
                                             { (yyval.type) = cdk::reference_type::create(4, (yyvsp[-1].type)); }
#line 1461 "udf_parser.tab.c"
    break;

  case 8: /* data_type: tTYPE_POINTER '<' tTYPE_AUTO '>'  */
#line 93 "udf_parser.y"
                                             { (yyval.type) = cdk::reference_type::create(4, nullptr); }
#line 1467 "udf_parser.tab.c"
    break;

  case 9: /* void_type: tTYPE_VOID  */
#line 96 "udf_parser.y"
                       { (yyval.type) = cdk::primitive_type::create(0, cdk::TYPE_VOID); }
#line 1473 "udf_parser.tab.c"
    break;

  case 10: /* dims: tINTEGER  */
#line 99 "udf_parser.y"
                                             { (yyval.dimensions) = new std::vector<size_t>({(size_t)(yyvsp[0].i)}); }
#line 1479 "udf_parser.tab.c"
    break;

  case 11: /* dims: dims ',' tINTEGER  */
#line 100 "udf_parser.y"
                                             { (yyvsp[-2].dimensions)->push_back((size_t)(yyvsp[0].i)); (yyval.dimensions) = (yyvsp[-2].dimensions); }
#line 1485 "udf_parser.tab.c"
    break;

  case 12: /* opt_initializer: %empty  */
#line 103 "udf_parser.y"
                                          { (yyval.expression) = nullptr; }
#line 1491 "udf_parser.tab.c"
    break;

  case 13: /* opt_initializer: '=' expr  */
#line 104 "udf_parser.y"
                                          { (yyval.expression) = (yyvsp[0].expression); }
#line 1497 "udf_parser.tab.c"
    break;

  case 14: /* declarations: declaration  */
#line 107 "udf_parser.y"
                                          { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node));     }
#line 1503 "udf_parser.tab.c"
    break;

  case 15: /* declarations: declarations declaration  */
#line 108 "udf_parser.y"
                                          { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node), (yyvsp[-1].sequence)); }
#line 1509 "udf_parser.tab.c"
    break;

  case 16: /* declaration: vardec ';'  */
#line 111 "udf_parser.y"
                            { (yyval.node) = (yyvsp[-1].node); }
#line 1515 "udf_parser.tab.c"
    break;

  case 17: /* declaration: fundef  */
#line 112 "udf_parser.y"
                            { (yyval.node) = (yyvsp[0].node); }
#line 1521 "udf_parser.tab.c"
    break;

  case 18: /* declaration: fundec  */
#line 113 "udf_parser.y"
                            { (yyval.node) = (yyvsp[0].node); }
#line 1527 "udf_parser.tab.c"
    break;

  case 19: /* opt_vardecs: %empty  */
#line 116 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE); }
#line 1533 "udf_parser.tab.c"
    break;

  case 20: /* opt_vardecs: vardecs  */
#line 117 "udf_parser.y"
                               { (yyval.sequence) = (yyvsp[0].sequence); }
#line 1539 "udf_parser.tab.c"
    break;

  case 21: /* vardecs: vardec ';'  */
#line 120 "udf_parser.y"
                                { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[-1].node));     }
#line 1545 "udf_parser.tab.c"
    break;

  case 22: /* vardecs: vardecs vardec ';'  */
#line 121 "udf_parser.y"
                                { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[-1].node), (yyvsp[-2].sequence)); }
#line 1551 "udf_parser.tab.c"
    break;

  case 23: /* vardec: tFORWARD data_type tIDENTIFIER  */
#line 124 "udf_parser.y"
                                                             { (yyval.node) = new udf::variable_declaration_node(LINE, tPUBLIC,  (yyvsp[-1].type), *(yyvsp[0].s), nullptr); }
#line 1557 "udf_parser.tab.c"
    break;

  case 24: /* vardec: tPUBLIC data_type tIDENTIFIER opt_initializer  */
#line 125 "udf_parser.y"
                                                             { (yyval.node) = new udf::variable_declaration_node(LINE, tPUBLIC,  (yyvsp[-2].type), *(yyvsp[-1].s), (yyvsp[0].expression)); }
#line 1563 "udf_parser.tab.c"
    break;

  case 25: /* vardec: data_type tIDENTIFIER opt_initializer  */
#line 126 "udf_parser.y"
                                                             { (yyval.node) = new udf::variable_declaration_node(LINE, tPRIVATE, (yyvsp[-2].type), *(yyvsp[-1].s), (yyvsp[0].expression)); }
#line 1569 "udf_parser.tab.c"
    break;

  case 26: /* vardec: tPUBLIC tTYPE_AUTO tIDENTIFIER '=' expr  */
#line 127 "udf_parser.y"
                                                             { (yyval.node) = new udf::variable_declaration_node(LINE, tPUBLIC,  nullptr, *(yyvsp[-2].s), (yyvsp[0].expression)); }
#line 1575 "udf_parser.tab.c"
    break;

  case 27: /* vardec: tTYPE_AUTO tIDENTIFIER '=' expr  */
#line 128 "udf_parser.y"
                                                             { (yyval.node) = new udf::variable_declaration_node(LINE, tPRIVATE, nullptr, *(yyvsp[-2].s), (yyvsp[0].expression)); }
#line 1581 "udf_parser.tab.c"
    break;

  case 28: /* fundec: data_type tIDENTIFIER '(' argdecs ')'  */
#line 131 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPRIVATE, (yyvsp[-4].type), *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1587 "udf_parser.tab.c"
    break;

  case 29: /* fundec: tFORWARD data_type tIDENTIFIER '(' argdecs ')'  */
#line 132 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPUBLIC,  (yyvsp[-4].type), *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1593 "udf_parser.tab.c"
    break;

  case 30: /* fundec: tPUBLIC data_type tIDENTIFIER '(' argdecs ')'  */
#line 133 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPUBLIC,  (yyvsp[-4].type), *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1599 "udf_parser.tab.c"
    break;

  case 31: /* fundec: tTYPE_AUTO tIDENTIFIER '(' argdecs ')'  */
#line 134 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPRIVATE, nullptr, *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1605 "udf_parser.tab.c"
    break;

  case 32: /* fundec: tFORWARD tTYPE_AUTO tIDENTIFIER '(' argdecs ')'  */
#line 135 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPUBLIC,  nullptr, *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1611 "udf_parser.tab.c"
    break;

  case 33: /* fundec: tPUBLIC tTYPE_AUTO tIDENTIFIER '(' argdecs ')'  */
#line 136 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPUBLIC,  nullptr, *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1617 "udf_parser.tab.c"
    break;

  case 34: /* fundec: void_type tIDENTIFIER '(' argdecs ')'  */
#line 137 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPRIVATE, (yyvsp[-4].type), *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1623 "udf_parser.tab.c"
    break;

  case 35: /* fundec: tFORWARD void_type tIDENTIFIER '(' argdecs ')'  */
#line 138 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPUBLIC,  (yyvsp[-4].type), *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1629 "udf_parser.tab.c"
    break;

  case 36: /* fundec: tPUBLIC void_type tIDENTIFIER '(' argdecs ')'  */
#line 139 "udf_parser.y"
                                                           { (yyval.node) = new udf::function_declaration_node(LINE, tPUBLIC,  (yyvsp[-4].type), *(yyvsp[-3].s), (yyvsp[-1].sequence)); }
#line 1635 "udf_parser.tab.c"
    break;

  case 37: /* fundef: data_type tIDENTIFIER '(' argdecs ')' block  */
#line 142 "udf_parser.y"
                                                                { (yyval.node) = new udf::function_definition_node(LINE, tPRIVATE, (yyvsp[-5].type), *(yyvsp[-4].s), (yyvsp[-2].sequence), (yyvsp[0].block)); }
#line 1641 "udf_parser.tab.c"
    break;

  case 38: /* fundef: tPUBLIC data_type tIDENTIFIER '(' argdecs ')' block  */
#line 143 "udf_parser.y"
                                                                { (yyval.node) = new udf::function_definition_node(LINE, tPUBLIC,  (yyvsp[-5].type), *(yyvsp[-4].s), (yyvsp[-2].sequence), (yyvsp[0].block)); }
#line 1647 "udf_parser.tab.c"
    break;

  case 39: /* fundef: tTYPE_AUTO tIDENTIFIER '(' argdecs ')' block  */
#line 144 "udf_parser.y"
                                                                { (yyval.node) = new udf::function_definition_node(LINE, tPRIVATE, nullptr, *(yyvsp[-4].s), (yyvsp[-2].sequence), (yyvsp[0].block)); }
#line 1653 "udf_parser.tab.c"
    break;

  case 40: /* fundef: tPUBLIC tTYPE_AUTO tIDENTIFIER '(' argdecs ')' block  */
#line 145 "udf_parser.y"
                                                                { (yyval.node) = new udf::function_definition_node(LINE, tPUBLIC,  nullptr, *(yyvsp[-4].s), (yyvsp[-2].sequence), (yyvsp[0].block)); }
#line 1659 "udf_parser.tab.c"
    break;

  case 41: /* fundef: void_type tIDENTIFIER '(' argdecs ')' block  */
#line 146 "udf_parser.y"
                                                                { (yyval.node) = new udf::function_definition_node(LINE, tPRIVATE, (yyvsp[-5].type), *(yyvsp[-4].s), (yyvsp[-2].sequence), (yyvsp[0].block)); }
#line 1665 "udf_parser.tab.c"
    break;

  case 42: /* fundef: tPUBLIC void_type tIDENTIFIER '(' argdecs ')' block  */
#line 147 "udf_parser.y"
                                                                { (yyval.node) = new udf::function_definition_node(LINE, tPUBLIC,  (yyvsp[-5].type), *(yyvsp[-4].s), (yyvsp[-2].sequence), (yyvsp[0].block)); }
#line 1671 "udf_parser.tab.c"
    break;

  case 43: /* argdecs: %empty  */
#line 150 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE);  }
#line 1677 "udf_parser.tab.c"
    break;

  case 44: /* argdecs: argdec  */
#line 151 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node));     }
#line 1683 "udf_parser.tab.c"
    break;

  case 45: /* argdecs: argdecs ',' argdec  */
#line 152 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node), (yyvsp[-2].sequence)); }
#line 1689 "udf_parser.tab.c"
    break;

  case 46: /* argdec: data_type tIDENTIFIER  */
#line 155 "udf_parser.y"
                                 { (yyval.node) = new udf::variable_declaration_node(LINE, tPRIVATE, (yyvsp[-1].type), *(yyvsp[0].s), nullptr); }
#line 1695 "udf_parser.tab.c"
    break;

  case 47: /* block: '{' opt_vardecs opt_stmts '}'  */
#line 158 "udf_parser.y"
                                         { (yyval.block) = new udf::block_node(LINE, (yyvsp[-2].sequence), (yyvsp[-1].sequence)); }
#line 1701 "udf_parser.tab.c"
    break;

  case 48: /* opt_stmts: %empty  */
#line 161 "udf_parser.y"
                        { (yyval.sequence) = new cdk::sequence_node(LINE); }
#line 1707 "udf_parser.tab.c"
    break;

  case 49: /* opt_stmts: stmts  */
#line 162 "udf_parser.y"
                        { (yyval.sequence) = (yyvsp[0].sequence); }
#line 1713 "udf_parser.tab.c"
    break;

  case 50: /* stmts: stmt  */
#line 165 "udf_parser.y"
                   { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node)); }
#line 1719 "udf_parser.tab.c"
    break;

  case 51: /* stmts: stmts stmt  */
#line 166 "udf_parser.y"
                   { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node), (yyvsp[-1].sequence)); }
#line 1725 "udf_parser.tab.c"
    break;

  case 52: /* stmt: expr ';'  */
#line 169 "udf_parser.y"
                                                                  { (yyval.node) = new udf::evaluation_node(LINE, (yyvsp[-1].expression)); }
#line 1731 "udf_parser.tab.c"
    break;

  case 53: /* stmt: tBREAK  */
#line 170 "udf_parser.y"
                                                                  { (yyval.node) = new udf::break_node(LINE); }
#line 1737 "udf_parser.tab.c"
    break;

  case 54: /* stmt: tCONTINUE  */
#line 171 "udf_parser.y"
                                                                  { (yyval.node) = new udf::continue_node(LINE); }
#line 1743 "udf_parser.tab.c"
    break;

  case 55: /* stmt: return  */
#line 172 "udf_parser.y"
                                                                  { (yyval.node) = (yyvsp[0].node); }
#line 1749 "udf_parser.tab.c"
    break;

  case 56: /* stmt: tWRITE exprs ';'  */
#line 173 "udf_parser.y"
                                                                  { (yyval.node) = new udf::print_node(LINE, (yyvsp[-1].sequence), false); }
#line 1755 "udf_parser.tab.c"
    break;

  case 57: /* stmt: tWRITELN exprs ';'  */
#line 174 "udf_parser.y"
                                                                  { (yyval.node) = new udf::print_node(LINE, (yyvsp[-1].sequence), true); }
#line 1761 "udf_parser.tab.c"
    break;

  case 58: /* stmt: tFOR '(' opt_forinit ';' opt_exprs ';' opt_exprs ')' stmt  */
#line 175 "udf_parser.y"
                                                                  { (yyval.node) = new udf::for_node(LINE, (yyvsp[-6].sequence), (yyvsp[-4].sequence), (yyvsp[-2].sequence), (yyvsp[0].node)); }
#line 1767 "udf_parser.tab.c"
    break;

  case 59: /* stmt: tIF '(' expr ')' stmt  */
#line 176 "udf_parser.y"
                                                                  { (yyval.node) = new udf::if_node(LINE, (yyvsp[-2].expression), (yyvsp[0].node)); }
#line 1773 "udf_parser.tab.c"
    break;

  case 60: /* stmt: tIF '(' expr ')' stmt iffalse  */
#line 177 "udf_parser.y"
                                                                  { (yyval.node) = new udf::if_else_node(LINE, (yyvsp[-3].expression), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1779 "udf_parser.tab.c"
    break;

  case 61: /* stmt: block  */
#line 178 "udf_parser.y"
                                                                  { (yyval.node) = (yyvsp[0].block); }
#line 1785 "udf_parser.tab.c"
    break;

  case 62: /* iffalse: tELSE stmt  */
#line 181 "udf_parser.y"
                                               { (yyval.node) = (yyvsp[0].node); }
#line 1791 "udf_parser.tab.c"
    break;

  case 63: /* iffalse: tELIF '(' expr ')' stmt  */
#line 182 "udf_parser.y"
                                               { (yyval.node) = new udf::if_node(LINE, (yyvsp[-2].expression), (yyvsp[0].node)); }
#line 1797 "udf_parser.tab.c"
    break;

  case 64: /* iffalse: tELIF '(' expr ')' stmt iffalse  */
#line 183 "udf_parser.y"
                                               { (yyval.node) = new udf::if_else_node(LINE, (yyvsp[-3].expression), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1803 "udf_parser.tab.c"
    break;

  case 65: /* opt_forinit: forvars  */
#line 186 "udf_parser.y"
                                 { (yyval.sequence) = (yyvsp[0].sequence); }
#line 1809 "udf_parser.tab.c"
    break;

  case 66: /* opt_forinit: opt_exprs  */
#line 187 "udf_parser.y"
                                 { (yyval.sequence) = (yyvsp[0].sequence); }
#line 1815 "udf_parser.tab.c"
    break;

  case 67: /* forvar: data_type tIDENTIFIER '=' expr  */
#line 190 "udf_parser.y"
                                             { (yyval.node) = new udf::variable_declaration_node(LINE, tPRIVATE,  (yyvsp[-3].type), *(yyvsp[-2].s), (yyvsp[0].expression)); }
#line 1821 "udf_parser.tab.c"
    break;

  case 68: /* forvars: forvar  */
#line 193 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node)); }
#line 1827 "udf_parser.tab.c"
    break;

  case 69: /* forvars: forvars ',' forvar  */
#line 194 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].node), (yyvsp[-2].sequence)); }
#line 1833 "udf_parser.tab.c"
    break;

  case 70: /* return: tRETURN ';'  */
#line 197 "udf_parser.y"
                                    { (yyval.node) = new udf::return_node(LINE, nullptr); }
#line 1839 "udf_parser.tab.c"
    break;

  case 71: /* return: tRETURN expr ';'  */
#line 198 "udf_parser.y"
                                    { (yyval.node) = new udf::return_node(LINE, (yyvsp[-1].expression)); }
#line 1845 "udf_parser.tab.c"
    break;

  case 72: /* opt_exprs: %empty  */
#line 201 "udf_parser.y"
                               { (yyval.sequence) = new cdk::sequence_node(LINE); }
#line 1851 "udf_parser.tab.c"
    break;

  case 73: /* opt_exprs: exprs  */
#line 202 "udf_parser.y"
                               { (yyval.sequence) = (yyvsp[0].sequence); }
#line 1857 "udf_parser.tab.c"
    break;

  case 74: /* expr: non_tensor_expr  */
#line 205 "udf_parser.y"
                       { (yyval.expression) = (yyvsp[0].expression); }
#line 1863 "udf_parser.tab.c"
    break;

  case 75: /* expr: tensor_expr  */
#line 206 "udf_parser.y"
                       { (yyval.expression) = (yyvsp[0].expression); }
#line 1869 "udf_parser.tab.c"
    break;

  case 76: /* non_tensor_expr: tINTEGER  */
#line 209 "udf_parser.y"
                                            { (yyval.expression) = new cdk::integer_node(LINE, (yyvsp[0].i)); }
#line 1875 "udf_parser.tab.c"
    break;

  case 77: /* non_tensor_expr: string  */
#line 210 "udf_parser.y"
                                            { (yyval.expression) = new cdk::string_node(LINE, (yyvsp[0].s)); }
#line 1881 "udf_parser.tab.c"
    break;

  case 78: /* non_tensor_expr: tREAL  */
#line 211 "udf_parser.y"
                                            { (yyval.expression) = new cdk::double_node(LINE, (yyvsp[0].d)); }
#line 1887 "udf_parser.tab.c"
    break;

  case 79: /* non_tensor_expr: tNULLPTR  */
#line 212 "udf_parser.y"
                                            { (yyval.expression) = new udf::nullptr_node(LINE); }
#line 1893 "udf_parser.tab.c"
    break;

  case 80: /* non_tensor_expr: '-' expr  */
#line 214 "udf_parser.y"
                                            { (yyval.expression) = new cdk::unary_minus_node(LINE, (yyvsp[0].expression)); }
#line 1899 "udf_parser.tab.c"
    break;

  case 81: /* non_tensor_expr: '+' expr  */
#line 215 "udf_parser.y"
                                            { (yyval.expression) = new cdk::unary_plus_node(LINE, (yyvsp[0].expression)); }
#line 1905 "udf_parser.tab.c"
    break;

  case 82: /* non_tensor_expr: '~' expr  */
#line 216 "udf_parser.y"
                                            { (yyval.expression) = new cdk::not_node(LINE, (yyvsp[0].expression)); }
#line 1911 "udf_parser.tab.c"
    break;

  case 83: /* non_tensor_expr: expr '+' expr  */
#line 218 "udf_parser.y"
                                            { (yyval.expression) = new cdk::add_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1917 "udf_parser.tab.c"
    break;

  case 84: /* non_tensor_expr: expr '-' expr  */
#line 219 "udf_parser.y"
                                            { (yyval.expression) = new cdk::sub_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1923 "udf_parser.tab.c"
    break;

  case 85: /* non_tensor_expr: expr '*' expr  */
#line 220 "udf_parser.y"
                                            { (yyval.expression) = new cdk::mul_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1929 "udf_parser.tab.c"
    break;

  case 86: /* non_tensor_expr: expr '/' expr  */
#line 221 "udf_parser.y"
                                            { (yyval.expression) = new cdk::div_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1935 "udf_parser.tab.c"
    break;

  case 87: /* non_tensor_expr: expr '%' expr  */
#line 222 "udf_parser.y"
                                            { (yyval.expression) = new cdk::mod_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1941 "udf_parser.tab.c"
    break;

  case 88: /* non_tensor_expr: expr tAND expr  */
#line 224 "udf_parser.y"
                                            { (yyval.expression) = new cdk::and_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1947 "udf_parser.tab.c"
    break;

  case 89: /* non_tensor_expr: expr tOR expr  */
#line 225 "udf_parser.y"
                                            { (yyval.expression) = new cdk::or_node (LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1953 "udf_parser.tab.c"
    break;

  case 90: /* non_tensor_expr: expr '<' expr  */
#line 226 "udf_parser.y"
                                            { (yyval.expression) = new cdk::lt_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1959 "udf_parser.tab.c"
    break;

  case 91: /* non_tensor_expr: expr '>' expr  */
#line 227 "udf_parser.y"
                                            { (yyval.expression) = new cdk::gt_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1965 "udf_parser.tab.c"
    break;

  case 92: /* non_tensor_expr: expr tGE expr  */
#line 228 "udf_parser.y"
                                            { (yyval.expression) = new cdk::ge_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1971 "udf_parser.tab.c"
    break;

  case 93: /* non_tensor_expr: expr tLE expr  */
#line 229 "udf_parser.y"
                                            { (yyval.expression) = new cdk::le_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1977 "udf_parser.tab.c"
    break;

  case 94: /* non_tensor_expr: expr tNE expr  */
#line 230 "udf_parser.y"
                                            { (yyval.expression) = new cdk::ne_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1983 "udf_parser.tab.c"
    break;

  case 95: /* non_tensor_expr: expr tEQ expr  */
#line 231 "udf_parser.y"
                                            { (yyval.expression) = new cdk::eq_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 1989 "udf_parser.tab.c"
    break;

  case 96: /* non_tensor_expr: lval  */
#line 233 "udf_parser.y"
                                            { (yyval.expression) = new cdk::rvalue_node(LINE, (yyvsp[0].lvalue)); }
#line 1995 "udf_parser.tab.c"
    break;

  case 97: /* non_tensor_expr: lval '=' expr  */
#line 235 "udf_parser.y"
                                            { (yyval.expression) = new cdk::assignment_node(LINE, (yyvsp[-2].lvalue), (yyvsp[0].expression)); }
#line 2001 "udf_parser.tab.c"
    break;

  case 98: /* non_tensor_expr: lval '?'  */
#line 237 "udf_parser.y"
                                            { (yyval.expression) = new udf::address_node(LINE, (yyvsp[-1].lvalue)); }
#line 2007 "udf_parser.tab.c"
    break;

  case 99: /* non_tensor_expr: tIDENTIFIER '(' opt_exprs ')'  */
#line 238 "udf_parser.y"
                                                    { (yyval.expression) = new udf::function_call_node(LINE, *(yyvsp[-3].s), (yyvsp[-1].sequence)); delete (yyvsp[-3].s); }
#line 2013 "udf_parser.tab.c"
    break;

  case 100: /* non_tensor_expr: tINPUT  */
#line 239 "udf_parser.y"
                                            { (yyval.expression) = new udf::input_node(LINE); }
#line 2019 "udf_parser.tab.c"
    break;

  case 101: /* non_tensor_expr: tOBJECTS '(' expr ')'  */
#line 240 "udf_parser.y"
                                            { (yyval.expression) = new udf::stack_alloc_node(LINE, (yyvsp[-1].expression)); }
#line 2025 "udf_parser.tab.c"
    break;

  case 102: /* non_tensor_expr: tSIZEOF '(' expr ')'  */
#line 241 "udf_parser.y"
                                            { (yyval.expression) = new udf::sizeof_node(LINE, (yyvsp[-1].expression)); }
#line 2031 "udf_parser.tab.c"
    break;

  case 103: /* non_tensor_expr: '(' expr ')'  */
#line 242 "udf_parser.y"
                                            { (yyval.expression) = (yyvsp[-1].expression); }
#line 2037 "udf_parser.tab.c"
    break;

  case 104: /* non_tensor_exprs: non_tensor_expr  */
#line 245 "udf_parser.y"
                                                         { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].expression)); }
#line 2043 "udf_parser.tab.c"
    break;

  case 105: /* non_tensor_exprs: non_tensor_exprs ',' non_tensor_expr  */
#line 246 "udf_parser.y"
                                                         { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].expression), (yyvsp[-2].sequence)); }
#line 2049 "udf_parser.tab.c"
    break;

  case 106: /* tensor: '[' non_tensor_exprs ']'  */
#line 249 "udf_parser.y"
                                               { (yyval.expression) = new udf::tensor_node(LINE, (yyvsp[-1].sequence)); }
#line 2055 "udf_parser.tab.c"
    break;

  case 107: /* tensor: '[' tensor_sequence ']'  */
#line 250 "udf_parser.y"
                                               { (yyval.expression) = new udf::tensor_node(LINE, (yyvsp[-1].sequence)); }
#line 2061 "udf_parser.tab.c"
    break;

  case 108: /* tensor_sequence: tensor  */
#line 253 "udf_parser.y"
                                                   { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].expression)); }
#line 2067 "udf_parser.tab.c"
    break;

  case 109: /* tensor_sequence: tensor_sequence ',' tensor  */
#line 254 "udf_parser.y"
                                                   { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].expression), (yyvsp[-2].sequence)); }
#line 2073 "udf_parser.tab.c"
    break;

  case 110: /* tensor_expr: tensor  */
#line 258 "udf_parser.y"
                                                    { (yyval.expression) = (yyvsp[0].expression); }
#line 2079 "udf_parser.tab.c"
    break;

  case 111: /* tensor_expr: expr '.' tCAPACITY  */
#line 259 "udf_parser.y"
                                                    { (yyval.expression) = new udf::tensor_capacity_node(LINE, (yyvsp[-2].expression)); }
#line 2085 "udf_parser.tab.c"
    break;

  case 112: /* tensor_expr: expr '.' tRANK  */
#line 260 "udf_parser.y"
                                                    { (yyval.expression) = new udf::tensor_rank_node(LINE, (yyvsp[-2].expression)); }
#line 2091 "udf_parser.tab.c"
    break;

  case 113: /* tensor_expr: expr '.' tRESHAPE '(' new_dims ')'  */
#line 261 "udf_parser.y"
                                                    { (yyval.expression) = new udf::tensor_reshape_node(LINE, (yyvsp[-5].expression), *(yyvsp[-1].reshape_dimensions)); }
#line 2097 "udf_parser.tab.c"
    break;

  case 114: /* tensor_expr: expr tCONTRACT expr  */
#line 262 "udf_parser.y"
                                                    { (yyval.expression) = new udf::tensor_contraction_node(LINE, (yyvsp[-2].expression), (yyvsp[0].expression)); }
#line 2103 "udf_parser.tab.c"
    break;

  case 115: /* tensor_expr: expr '.' tDIMS  */
#line 263 "udf_parser.y"
                                                    { (yyval.expression) = new udf::tensor_dims_node(LINE, (yyvsp[-2].expression)); }
#line 2109 "udf_parser.tab.c"
    break;

  case 116: /* tensor_expr: expr '.' tDIM '(' expr ')'  */
#line 264 "udf_parser.y"
                                                    { (yyval.expression) = new udf::tensor_dim_node(LINE, (yyvsp[-5].expression), (yyvsp[-1].expression)); }
#line 2115 "udf_parser.tab.c"
    break;

  case 117: /* new_dims: tINTEGER  */
#line 267 "udf_parser.y"
                                  { (yyval.reshape_dimensions) = new std::vector<int>((yyvsp[0].i)); }
#line 2121 "udf_parser.tab.c"
    break;

  case 118: /* new_dims: new_dims ',' tINTEGER  */
#line 268 "udf_parser.y"
                                  { (yyvsp[-2].reshape_dimensions)->push_back((yyvsp[0].i)); (yyval.reshape_dimensions) = (yyvsp[-2].reshape_dimensions); }
#line 2127 "udf_parser.tab.c"
    break;

  case 119: /* exprs: expr  */
#line 271 "udf_parser.y"
                           { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].expression)); }
#line 2133 "udf_parser.tab.c"
    break;

  case 120: /* exprs: exprs ',' expr  */
#line 272 "udf_parser.y"
                           { (yyval.sequence) = new cdk::sequence_node(LINE, (yyvsp[0].expression), (yyvsp[-2].sequence)); }
#line 2139 "udf_parser.tab.c"
    break;

  case 121: /* lval: tIDENTIFIER  */
#line 275 "udf_parser.y"
                                                  { (yyval.lvalue) = new cdk::variable_node(LINE, (yyvsp[0].s)); }
#line 2145 "udf_parser.tab.c"
    break;

  case 122: /* lval: lval '[' expr ']'  */
#line 276 "udf_parser.y"
                                                  { (yyval.lvalue) = new udf::index_node(LINE, new cdk::rvalue_node(LINE, (yyvsp[-3].lvalue)), (yyvsp[-1].expression)); }
#line 2151 "udf_parser.tab.c"
    break;

  case 123: /* lval: '(' expr ')' '[' expr ']'  */
#line 277 "udf_parser.y"
                                                  { (yyval.lvalue) = new udf::index_node(LINE, (yyvsp[-4].expression), (yyvsp[-1].expression)); }
#line 2157 "udf_parser.tab.c"
    break;

  case 124: /* lval: tIDENTIFIER '(' opt_exprs ')' '[' expr ']'  */
#line 278 "udf_parser.y"
                                                  { (yyval.lvalue) = new udf::index_node(LINE, new udf::function_call_node(LINE, *(yyvsp[-6].s), (yyvsp[-4].sequence)), (yyvsp[-1].expression)); }
#line 2163 "udf_parser.tab.c"
    break;

  case 125: /* lval: tIDENTIFIER '@' '(' exprs ')'  */
#line 280 "udf_parser.y"
     {
          (yyval.lvalue) = new udf::tensor_index_node(LINE, new cdk::rvalue_node(LINE, new cdk::variable_node(LINE, *(yyvsp[-4].s))), (yyvsp[-1].sequence));
          delete (yyvsp[-4].s);
     }
#line 2172 "udf_parser.tab.c"
    break;

  case 126: /* lval: '(' expr ')' '@' '(' exprs ')'  */
#line 285 "udf_parser.y"
     {
     (yyval.lvalue) = new udf::tensor_index_node(LINE, (yyvsp[-5].expression), (yyvsp[-1].sequence));
     }
#line 2180 "udf_parser.tab.c"
    break;

  case 127: /* lval: tIDENTIFIER '(' opt_exprs ')' '@' '(' exprs ')'  */
#line 289 "udf_parser.y"
     { 
     (yyval.lvalue) = new udf::tensor_index_node(LINE, new udf::function_call_node(LINE, *(yyvsp[-7].s), (yyvsp[-5].sequence)), (yyvsp[-1].sequence)); 
     }
#line 2188 "udf_parser.tab.c"
    break;

  case 128: /* string: tSTRING  */
#line 294 "udf_parser.y"
                                          { (yyval.s) = (yyvsp[0].s); }
#line 2194 "udf_parser.tab.c"
    break;

  case 129: /* string: string tSTRING  */
#line 295 "udf_parser.y"
                                          { (yyval.s) = (yyvsp[-1].s); (yyval.s)->append(*(yyvsp[0].s)); delete (yyvsp[0].s); }
#line 2200 "udf_parser.tab.c"
    break;


#line 2204 "udf_parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (compiler, YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, compiler);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, compiler);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (compiler, YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, compiler);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, compiler);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 298 "udf_parser.y"


