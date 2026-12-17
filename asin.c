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
#line 1 "src/asin.y"

#include <stdio.h>
#include <string.h>
#include "header.h"
#include "libtds.h"

#line 78 "asin.c"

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

#include "asin.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_INT_ = 3,                       /* INT_  */
  YYSYMBOL_BOOL_ = 4,                      /* BOOL_  */
  YYSYMBOL_TRUE_ = 5,                      /* TRUE_  */
  YYSYMBOL_FALSE_ = 6,                     /* FALSE_  */
  YYSYMBOL_RETURN_ = 7,                    /* RETURN_  */
  YYSYMBOL_READ_ = 8,                      /* READ_  */
  YYSYMBOL_PRINT_ = 9,                     /* PRINT_  */
  YYSYMBOL_IF_ = 10,                       /* IF_  */
  YYSYMBOL_ELSE_ = 11,                     /* ELSE_  */
  YYSYMBOL_FOR_ = 12,                      /* FOR_  */
  YYSYMBOL_SWITCH_ = 13,                   /* SWITCH_  */
  YYSYMBOL_LESS_ = 14,                     /* LESS_  */
  YYSYMBOL_EQUAL_ = 15,                    /* EQUAL_  */
  YYSYMBOL_GREATER_ = 16,                  /* GREATER_  */
  YYSYMBOL_AND_ = 17,                      /* AND_  */
  YYSYMBOL_OR_ = 18,                       /* OR_  */
  YYSYMBOL_IGUAL_ = 19,                    /* IGUAL_  */
  YYSYMBOL_DIST_ = 20,                     /* DIST_  */
  YYSYMBOL_MAYORIG_ = 21,                  /* MAYORIG_  */
  YYSYMBOL_MENORIG_ = 22,                  /* MENORIG_  */
  YYSYMBOL_MAYOR_ = 23,                    /* MAYOR_  */
  YYSYMBOL_MENOR_ = 24,                    /* MENOR_  */
  YYSYMBOL_ASIG_ = 25,                     /* ASIG_  */
  YYSYMBOL_MAS_ = 26,                      /* MAS_  */
  YYSYMBOL_MENOS_ = 27,                    /* MENOS_  */
  YYSYMBOL_POR_ = 28,                      /* POR_  */
  YYSYMBOL_DIV_ = 29,                      /* DIV_  */
  YYSYMBOL_NOT_ = 30,                      /* NOT_  */
  YYSYMBOL_PARA_ = 31,                     /* PARA_  */
  YYSYMBOL_PARC_ = 32,                     /* PARC_  */
  YYSYMBOL_CORA_ = 33,                     /* CORA_  */
  YYSYMBOL_CORC_ = 34,                     /* CORC_  */
  YYSYMBOL_LLAVEA_ = 35,                   /* LLAVEA_  */
  YYSYMBOL_LLAVEC_ = 36,                   /* LLAVEC_  */
  YYSYMBOL_PCOMA_ = 37,                    /* PCOMA_  */
  YYSYMBOL_COMA_ = 38,                     /* COMA_  */
  YYSYMBOL_CTE_ = 39,                      /* CTE_  */
  YYSYMBOL_ID_ = 40,                       /* ID_  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_programa = 42,                  /* programa  */
  YYSYMBOL_43_1 = 43,                      /* $@1  */
  YYSYMBOL_listDecla = 44,                 /* listDecla  */
  YYSYMBOL_decla = 45,                     /* decla  */
  YYSYMBOL_declaVar = 46,                  /* declaVar  */
  YYSYMBOL_const = 47,                     /* const  */
  YYSYMBOL_tipoSimp = 48,                  /* tipoSimp  */
  YYSYMBOL_declaFunc = 49,                 /* declaFunc  */
  YYSYMBOL_50_2 = 50,                      /* @2  */
  YYSYMBOL_51_3 = 51,                      /* @3  */
  YYSYMBOL_paramForm = 52,                 /* paramForm  */
  YYSYMBOL_listParamForm = 53,             /* listParamForm  */
  YYSYMBOL_declaVarLocal = 54,             /* declaVarLocal  */
  YYSYMBOL_listInst = 55,                  /* listInst  */
  YYSYMBOL_inst = 56,                      /* inst  */
  YYSYMBOL_instSwitch = 57,                /* instSwitch  */
  YYSYMBOL_58_4 = 58,                      /* $@4  */
  YYSYMBOL_Less = 59,                      /* Less  */
  YYSYMBOL_Equal = 60,                     /* Equal  */
  YYSYMBOL_Greater = 61,                   /* Greater  */
  YYSYMBOL_instExpre = 62,                 /* instExpre  */
  YYSYMBOL_instEntSal = 63,                /* instEntSal  */
  YYSYMBOL_instSelec = 64,                 /* instSelec  */
  YYSYMBOL_65_5 = 65,                      /* $@5  */
  YYSYMBOL_instIter = 66,                  /* instIter  */
  YYSYMBOL_67_6 = 67,                      /* $@6  */
  YYSYMBOL_expreOP = 68,                   /* expreOP  */
  YYSYMBOL_expre = 69,                     /* expre  */
  YYSYMBOL_expreLogic = 70,                /* expreLogic  */
  YYSYMBOL_expreIgual = 71,                /* expreIgual  */
  YYSYMBOL_expreRel = 72,                  /* expreRel  */
  YYSYMBOL_expreAd = 73,                   /* expreAd  */
  YYSYMBOL_expreMul = 74,                  /* expreMul  */
  YYSYMBOL_expreUna = 75,                  /* expreUna  */
  YYSYMBOL_expreSufi = 76,                 /* expreSufi  */
  YYSYMBOL_paramAct = 77,                  /* paramAct  */
  YYSYMBOL_listParamAct = 78,              /* listParamAct  */
  YYSYMBOL_opLogic = 79,                   /* opLogic  */
  YYSYMBOL_opIgual = 80,                   /* opIgual  */
  YYSYMBOL_opRel = 81,                     /* opRel  */
  YYSYMBOL_opAd = 82,                      /* opAd  */
  YYSYMBOL_opMul = 83,                     /* opMul  */
  YYSYMBOL_opUna = 84                      /* opUna  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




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
typedef yytype_uint8 yy_state_t;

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
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   163

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  44
/* YYNRULES -- Number of rules.  */
#define YYNRULES  86
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  156

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   295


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
      35,    36,    37,    38,    39,    40
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    33,    33,    33,    50,    51,    55,    56,    60,    67,
      76,    92,    93,    94,    98,    99,   104,   111,   103,   131,
     135,   142,   149,   169,   170,   174,   175,   179,   180,   181,
     182,   183,   184,   189,   188,   200,   204,   208,   212,   213,
     217,   225,   234,   233,   243,   242,   253,   254,   258,   260,
     276,   299,   301,   314,   316,   330,   332,   345,   347,   360,
     362,   375,   377,   397,   399,   401,   412,   429,   446,   447,
     452,   454,   459,   460,   464,   465,   469,   470,   471,   473,
     477,   478,   482,   483,   487,   488,   489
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
  "\"end of file\"", "error", "\"invalid token\"", "INT_", "BOOL_",
  "TRUE_", "FALSE_", "RETURN_", "READ_", "PRINT_", "IF_", "ELSE_", "FOR_",
  "SWITCH_", "LESS_", "EQUAL_", "GREATER_", "AND_", "OR_", "IGUAL_",
  "DIST_", "MAYORIG_", "MENORIG_", "MAYOR_", "MENOR_", "ASIG_", "MAS_",
  "MENOS_", "POR_", "DIV_", "NOT_", "PARA_", "PARC_", "CORA_", "CORC_",
  "LLAVEA_", "LLAVEC_", "PCOMA_", "COMA_", "CTE_", "ID_", "$accept",
  "programa", "$@1", "listDecla", "decla", "declaVar", "const", "tipoSimp",
  "declaFunc", "@2", "@3", "paramForm", "listParamForm", "declaVarLocal",
  "listInst", "inst", "instSwitch", "$@4", "Less", "Equal", "Greater",
  "instExpre", "instEntSal", "instSelec", "$@5", "instIter", "$@6",
  "expreOP", "expre", "expreLogic", "expreIgual", "expreRel", "expreAd",
  "expreMul", "expreUna", "expreSufi", "paramAct", "listParamAct",
  "opLogic", "opIgual", "opRel", "opAd", "opMul", "opUna", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-85)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -85,     8,     7,   -85,   -85,   -85,     7,   -85,   -85,   -28,
     -85,   -85,   -19,    -3,   -14,   -85,    21,   -85,   -85,   -85,
      25,    33,     7,   -85,    34,    26,    40,   -85,   -85,    37,
     -85,     7,    47,   -85,   -85,     7,   -85,    43,    14,   -19,
      29,    54,    60,    61,    62,    56,   -85,   -85,   -85,    29,
     -85,   -85,    32,   -85,   -85,   -85,   -85,   -85,   -85,   -85,
      64,    -2,     9,    66,    16,    18,   -85,   -85,   119,    65,
      71,    29,    29,    29,   -85,    74,    68,    29,    29,    29,
     -85,   -85,   -85,   119,   -85,   -85,   119,   -85,   -85,   -85,
     -85,   119,   -85,   -85,   119,   -85,   -85,   119,   -26,   -85,
      79,    86,    87,    88,    84,   -85,    91,   -85,   -85,   -85,
      85,    90,   -85,    93,     9,    66,    16,    18,   -85,    29,
     -85,    92,    95,   -85,    29,   114,    29,   -85,   108,   102,
     -85,   -85,   104,   100,   104,   123,   -85,    29,   -85,   129,
      29,   -85,   104,   126,   -85,   104,   115,   -85,   104,   112,
     -85,   -85,   -85,   -85,   104,   -85
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,    14,    15,     3,     4,     6,     0,
       7,     5,    16,     0,     0,     8,     0,    12,    13,    11,
       0,     0,    19,     9,     0,     0,     0,    20,    10,    21,
      17,     0,     0,    22,    23,    25,    24,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    84,    85,    86,     0,
      25,    39,    65,    63,    26,    32,    28,    29,    30,    31,
       0,    48,    51,    53,    55,    57,    59,    61,     0,     0,
       0,     0,     0,    46,    33,     0,     0,     0,    68,     0,
      38,    72,    73,     0,    74,    75,     0,    78,    79,    76,
      77,     0,    80,    81,     0,    82,    83,     0,    65,    62,
       0,     0,     0,     0,     0,    47,     0,    64,    27,    49,
      70,     0,    69,     0,    52,    54,    56,    58,    60,     0,
      18,     0,     0,    42,     0,     0,     0,    67,    66,     0,
      40,    41,     0,     0,     0,     0,    71,     0,    66,     0,
      46,    35,     0,     0,    50,     0,     0,    36,     0,     0,
      43,    44,    37,    34,     0,    45
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -85,   -85,   -85,   -85,   145,   117,   140,   -18,   -85,   -85,
     -85,   -85,   124,   -85,   106,   -84,   -85,   -85,   -85,   -85,
     -85,   -85,   -85,   -85,   -85,   -85,   -85,    17,   -40,   -85,
      77,    75,    63,    69,   -67,   -85,   -85,    36,   -85,   -85,
     -85,   -85,   -85,   -85
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     6,     7,     8,    53,     9,    10,    16,
      32,    26,    27,    35,    38,    54,    55,   106,   135,   143,
     149,    56,    57,    58,   132,    59,   154,   104,    60,    61,
      62,    63,    64,    65,    66,    67,   111,   112,    83,    86,
      91,    94,    97,    68
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      69,    99,    17,    18,    25,    78,    13,   119,     3,    75,
       4,     5,    12,    25,    14,    81,    82,    37,    15,    17,
      18,    40,    41,    42,    43,    21,    44,    45,    84,    85,
     118,   102,   103,   105,    17,    18,    19,   109,   110,   113,
      46,    47,    92,    93,    48,    49,    95,    96,   139,    50,
     141,    51,    22,    19,    52,    46,    47,    77,   147,    48,
      49,   150,    23,    78,   152,    79,    29,    24,    19,    52,
     155,    28,    30,    17,    18,    31,    41,    42,    43,   129,
      44,    45,    34,    39,   133,    70,   110,    87,    88,    89,
      90,    71,    72,    73,    46,    47,    74,   144,    48,    49,
     105,    80,   100,    50,   108,    51,   107,    19,    52,    17,
      18,   101,    41,    42,    43,   120,    44,    45,   121,   122,
     123,   124,   127,   126,    17,    18,   125,   128,   134,   130,
      46,    47,   131,   137,    48,    49,   138,   140,   142,    50,
     145,    51,   148,    19,    52,    46,    47,   151,   153,    48,
      49,    11,    36,    20,   116,    33,    76,   146,    19,    98,
     114,   115,   136,   117
};

static const yytype_uint8 yycheck[] =
{
      40,    68,     5,     6,    22,    31,    25,    33,     0,    49,
       3,     4,    40,    31,    33,    17,    18,    35,    37,     5,
       6,     7,     8,     9,    10,    39,    12,    13,    19,    20,
      97,    71,    72,    73,     5,     6,    39,    77,    78,    79,
      26,    27,    26,    27,    30,    31,    28,    29,   132,    35,
     134,    37,    31,    39,    40,    26,    27,    25,   142,    30,
      31,   145,    37,    31,   148,    33,    40,    34,    39,    40,
     154,    37,    32,     5,     6,    38,     8,     9,    10,   119,
      12,    13,    35,    40,   124,    31,   126,    21,    22,    23,
      24,    31,    31,    31,    26,    27,    40,   137,    30,    31,
     140,    37,    37,    35,    36,    37,    32,    39,    40,     5,
       6,    40,     8,     9,    10,    36,    12,    13,    32,    32,
      32,    37,    32,    38,     5,     6,    35,    34,    14,    37,
      26,    27,    37,    25,    30,    31,    34,    37,    15,    35,
      11,    37,    16,    39,    40,    26,    27,    32,    36,    30,
      31,     6,    35,    13,    91,    31,    50,   140,    39,    40,
      83,    86,   126,    94
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    42,    43,     0,     3,     4,    44,    45,    46,    48,
      49,    45,    40,    25,    33,    37,    50,     5,     6,    39,
      47,    39,    31,    37,    34,    48,    52,    53,    37,    40,
      32,    38,    51,    53,    35,    54,    46,    48,    55,    40,
       7,     8,     9,    10,    12,    13,    26,    27,    30,    31,
      35,    37,    40,    47,    56,    57,    62,    63,    64,    66,
      69,    70,    71,    72,    73,    74,    75,    76,    84,    69,
      31,    31,    31,    31,    40,    69,    55,    25,    31,    33,
      37,    17,    18,    79,    19,    20,    80,    21,    22,    23,
      24,    81,    26,    27,    82,    28,    29,    83,    40,    75,
      37,    40,    69,    69,    68,    69,    58,    32,    36,    69,
      69,    77,    78,    69,    71,    72,    73,    74,    75,    33,
      36,    32,    32,    32,    37,    35,    38,    32,    34,    69,
      37,    37,    65,    69,    14,    59,    78,    25,    34,    56,
      37,    56,    15,    60,    69,    11,    68,    56,    16,    61,
      56,    32,    56,    36,    67,    56
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    43,    42,    44,    44,    45,    45,    46,    46,
      46,    47,    47,    47,    48,    48,    50,    51,    49,    52,
      52,    53,    53,    54,    54,    55,    55,    56,    56,    56,
      56,    56,    56,    58,    57,    59,    60,    61,    62,    62,
      63,    63,    65,    64,    67,    66,    68,    68,    69,    69,
      69,    70,    70,    71,    71,    72,    72,    73,    73,    74,
      74,    75,    75,    76,    76,    76,    76,    76,    77,    77,
      78,    78,    79,    79,    80,    80,    81,    81,    81,    81,
      82,    82,    83,    83,    84,    84,    84
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     1,     3,     5,
       6,     1,     1,     1,     1,     1,     0,     0,    14,     0,
       1,     2,     4,     0,     2,     0,     2,     3,     1,     1,
       1,     1,     1,     0,     8,     2,     2,     2,     2,     1,
       5,     5,     0,     8,     0,    10,     0,     1,     1,     3,
       6,     1,     3,     1,     3,     1,     3,     1,     3,     1,
       3,     1,     2,     1,     3,     1,     4,     4,     0,     1,
       1,     3,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1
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
        yyerror (YY_("syntax error: cannot back up")); \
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
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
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
                 int yyrule)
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
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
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
yyparse (void)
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
  case 2: /* $@1: %empty  */
#line 33 "src/asin.y"
      {
        dvar = 0;
        niv = 0;
        cargaContexto(niv);
      }
#line 1263 "asin.c"
    break;

  case 3: /* programa: $@1 listDecla  */
#line 39 "src/asin.y"
      {
        if ((yyvsp[0].cent) == 0)
            yyerror("El programa no tiene 'main'");
        else if ((yyvsp[0].cent) > 1)
            yyerror("El programa tiene mas de un 'main'");
        if (verTdS)
            mostrarTdS();
      }
#line 1276 "asin.c"
    break;

  case 4: /* listDecla: decla  */
#line 50 "src/asin.y"
                      { (yyval.cent) = (yyvsp[0].cent); }
#line 1282 "asin.c"
    break;

  case 5: /* listDecla: listDecla decla  */
#line 51 "src/asin.y"
                      { (yyval.cent) = (yyvsp[-1].cent) + (yyvsp[0].cent); }
#line 1288 "asin.c"
    break;

  case 6: /* decla: declaVar  */
#line 55 "src/asin.y"
                { (yyval.cent) = 0; }
#line 1294 "asin.c"
    break;

  case 7: /* decla: declaFunc  */
#line 56 "src/asin.y"
                { (yyval.cent) = (yyvsp[0].cent); }
#line 1300 "asin.c"
    break;

  case 8: /* declaVar: tipoSimp ID_ PCOMA_  */
#line 61 "src/asin.y"
      {
        if (!insTdS((yyvsp[-1].ident), VARIABLE, (yyvsp[-2].cent), niv, dvar, -1))
            yyerror("Identificador repetido");
        else
            dvar += TALLA_TIPO_SIMPLE;
      }
#line 1311 "asin.c"
    break;

  case 9: /* declaVar: tipoSimp ID_ ASIG_ const PCOMA_  */
#line 68 "src/asin.y"
      {
        if ((yyvsp[-4].cent) != (yyvsp[-1].cent))
            yyerror("Error de tipos en la inicializacion de variables");
        if (!insTdS((yyvsp[-3].ident), VARIABLE, (yyvsp[-4].cent), niv, dvar, -1))
            yyerror("Identificador repetido");
        else
            dvar += TALLA_TIPO_SIMPLE;
      }
#line 1324 "asin.c"
    break;

  case 10: /* declaVar: tipoSimp ID_ CORA_ CTE_ CORC_ PCOMA_  */
#line 77 "src/asin.y"
      {
        int numelem = (yyvsp[-2].cent);
        if ((yyvsp[-2].cent) <= 0) {
            yyerror("Talla inapropiada del array");
            numelem = 0;
        }
        int refe = insTdA((yyvsp[-5].cent), numelem);
        if (!insTdS((yyvsp[-4].ident), VARIABLE, T_ARRAY, niv, dvar, refe))
            yyerror("Identificador repetido");
        else
            dvar += numelem * TALLA_TIPO_SIMPLE;
      }
#line 1341 "asin.c"
    break;

  case 11: /* const: CTE_  */
#line 92 "src/asin.y"
             { (yyval.cent) = T_ENTERO; }
#line 1347 "asin.c"
    break;

  case 12: /* const: TRUE_  */
#line 93 "src/asin.y"
             { (yyval.cent) = T_LOGICO; }
#line 1353 "asin.c"
    break;

  case 13: /* const: FALSE_  */
#line 94 "src/asin.y"
             { (yyval.cent) = T_LOGICO; }
#line 1359 "asin.c"
    break;

  case 14: /* tipoSimp: INT_  */
#line 98 "src/asin.y"
             { (yyval.cent) = T_ENTERO; }
#line 1365 "asin.c"
    break;

  case 15: /* tipoSimp: BOOL_  */
#line 99 "src/asin.y"
             { (yyval.cent) = T_LOGICO; }
#line 1371 "asin.c"
    break;

  case 16: /* @2: %empty  */
#line 104 "src/asin.y"
      {
        niv++;
        cargaContexto(niv);
        (yyval.cent) = dvar;
        dvar = 0;
      }
#line 1382 "asin.c"
    break;

  case 17: /* @3: %empty  */
#line 111 "src/asin.y"
      {
        (yyval.cent) = insTdS((yyvsp[-4].ident), FUNCION, (yyvsp[-5].cent), niv - 1, 0, (yyvsp[-1].lparam).ref);
        if (!(yyval.cent))
            yyerror("Funcion repetida");
      }
#line 1392 "asin.c"
    break;

  case 18: /* declaFunc: tipoSimp ID_ @2 PARA_ paramForm PARC_ @3 LLAVEA_ declaVarLocal listInst RETURN_ expre PCOMA_ LLAVEC_  */
#line 117 "src/asin.y"
      {
        if (!(yyvsp[-7].cent) || ((yyvsp[-2].cent) != T_ERROR && (yyvsp[-13].cent) != (yyvsp[-2].cent)))
            yyerror("Error de tipos en el 'return'");
        if (verTdS)
            mostrarTdS();
        descargaContexto(niv);
        niv--;
        dvar = (yyvsp[-11].cent);
        (yyval.cent) = (strcmp((yyvsp[-12].ident), "main") == 0) ? 1 : 0;
      }
#line 1407 "asin.c"
    break;

  case 19: /* paramForm: %empty  */
#line 131 "src/asin.y"
      {
        (yyval.lparam).ref = insTdD(-1, T_VACIO);
        (yyval.lparam).talla = 0;
      }
#line 1416 "asin.c"
    break;

  case 20: /* paramForm: listParamForm  */
#line 136 "src/asin.y"
      {
        (yyval.lparam) = (yyvsp[0].lparam);
      }
#line 1424 "asin.c"
    break;

  case 21: /* listParamForm: tipoSimp ID_  */
#line 143 "src/asin.y"
      {
        (yyval.lparam).ref = insTdD(-1, (yyvsp[-1].cent));
        (yyval.lparam).talla = TALLA_SEGENLACES + TALLA_TIPO_SIMPLE;
        if (!insTdS((yyvsp[0].ident), PARAMETRO, (yyvsp[-1].cent), niv, -(yyval.lparam).talla, -1))
            yyerror("Identificador de parametro repetido");
      }
#line 1435 "asin.c"
    break;

  case 22: /* listParamForm: tipoSimp ID_ COMA_ listParamForm  */
#line 150 "src/asin.y"
      {
        (yyval.lparam).ref = insTdD((yyvsp[0].lparam).ref, (yyvsp[-3].cent));
        (yyval.lparam).talla = (yyvsp[0].lparam).talla + TALLA_TIPO_SIMPLE;
        if (!insTdS((yyvsp[-2].ident), PARAMETRO, (yyvsp[-3].cent), niv, -(yyval.lparam).talla, -1))
            yyerror("Identificador de parametro repetido");
      }
#line 1446 "asin.c"
    break;

  case 33: /* $@4: %empty  */
#line 189 "src/asin.y"
      {
        SIMB sim = obtTdS((yyvsp[0].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ENTERO)
            yyerror("El identificador del 'SWITCH' debe ser de tipo entero");
      }
#line 1458 "asin.c"
    break;

  case 40: /* instEntSal: READ_ PARA_ ID_ PARC_ PCOMA_  */
#line 218 "src/asin.y"
      {
        SIMB sim = obtTdS((yyvsp[-2].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ENTERO)
            yyerror("El argumento del 'read' debe ser de tipo entero");
      }
#line 1470 "asin.c"
    break;

  case 41: /* instEntSal: PRINT_ PARA_ expre PARC_ PCOMA_  */
#line 226 "src/asin.y"
      {
        if ((yyvsp[-2].cent) != T_ERROR && (yyvsp[-2].cent) != T_ENTERO)
            yyerror("La expresion del 'print' debe ser de tipo entero");
      }
#line 1479 "asin.c"
    break;

  case 42: /* $@5: %empty  */
#line 234 "src/asin.y"
      {
        if ((yyvsp[-1].cent) != T_ERROR && (yyvsp[-1].cent) != T_LOGICO)
            yyerror("La expresion del 'if' debe ser de tipo logico");
      }
#line 1488 "asin.c"
    break;

  case 44: /* $@6: %empty  */
#line 243 "src/asin.y"
      {
        if ((yyvsp[-5].cent) == T_ARRAY || (yyvsp[-1].cent) == T_ARRAY)
            yyerror("La 'expreOp' del 'for' debe ser de tipo simple");
        if ((yyvsp[-3].cent) != T_ERROR && (yyvsp[-3].cent) != T_LOGICO)
            yyerror("La expresion del 'for' debe ser de tipo logico");
      }
#line 1499 "asin.c"
    break;

  case 46: /* expreOP: %empty  */
#line 253 "src/asin.y"
                   { (yyval.cent) = T_VACIO; }
#line 1505 "asin.c"
    break;

  case 47: /* expreOP: expre  */
#line 254 "src/asin.y"
                  { (yyval.cent) = (yyvsp[0].cent); }
#line 1511 "asin.c"
    break;

  case 48: /* expre: expreLogic  */
#line 259 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1517 "asin.c"
    break;

  case 49: /* expre: ID_ ASIG_ expre  */
#line 261 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        SIMB sim = obtTdS((yyvsp[-2].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if ((yyvsp[0].cent) != T_ERROR) {
            if (sim.ref != -1)
                yyerror("Error de tipos en la 'instruccion de asignacion'");
            else if (!((sim.t == T_ENTERO && (yyvsp[0].cent) == T_ENTERO) ||
                       (sim.t == T_LOGICO && (yyvsp[0].cent) == T_LOGICO)))
                yyerror("Error de tipos en la 'instruccion de asignacion'");
            else
                (yyval.cent) = (yyvsp[0].cent);
        }
      }
#line 1537 "asin.c"
    break;

  case 50: /* expre: ID_ CORA_ expre CORC_ ASIG_ expre  */
#line 277 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        SIMB sim = obtTdS((yyvsp[-5].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ARRAY)
            yyerror("La variable debe ser de tipo 'array'");
        else {
            if ((yyvsp[-3].cent) != T_ERROR && (yyvsp[-3].cent) != T_ENTERO)
                yyerror("El indice del 'array' debe ser entero");
            DIM dim = obtTdA(sim.ref);
            if ((yyvsp[0].cent) != T_ERROR) {
                if (dim.telem != (yyvsp[0].cent))
                    yyerror("Error de tipos en la asignacion a un 'array'");
                else if ((yyvsp[-3].cent) == T_ENTERO)
                    (yyval.cent) = dim.telem;
            }
        }
      }
#line 1561 "asin.c"
    break;

  case 51: /* expreLogic: expreIgual  */
#line 300 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1567 "asin.c"
    break;

  case 52: /* expreLogic: expreLogic opLogic expreIgual  */
#line 302 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        if ((yyvsp[-2].cent) != T_ERROR && (yyvsp[0].cent) != T_ERROR) {
            if ((yyvsp[-2].cent) == T_LOGICO && (yyvsp[0].cent) == T_LOGICO)
                (yyval.cent) = T_LOGICO;
            else
                yyerror("Error de tipos en la 'expresion logica'");
        }
      }
#line 1581 "asin.c"
    break;

  case 53: /* expreIgual: expreRel  */
#line 315 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1587 "asin.c"
    break;

  case 54: /* expreIgual: expreIgual opIgual expreRel  */
#line 317 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        if ((yyvsp[-2].cent) != T_ERROR && (yyvsp[0].cent) != T_ERROR) {
            if (((yyvsp[-2].cent) == T_ENTERO && (yyvsp[0].cent) == T_ENTERO) ||
                ((yyvsp[-2].cent) == T_LOGICO && (yyvsp[0].cent) == T_LOGICO))
                (yyval.cent) = T_LOGICO;
            else
                yyerror("Error de tipos en la 'expresion de igualdad'");
        }
      }
#line 1602 "asin.c"
    break;

  case 55: /* expreRel: expreAd  */
#line 331 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1608 "asin.c"
    break;

  case 56: /* expreRel: expreRel opRel expreAd  */
#line 333 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        if ((yyvsp[-2].cent) != T_ERROR && (yyvsp[0].cent) != T_ERROR) {
            if ((yyvsp[-2].cent) == T_ENTERO && (yyvsp[0].cent) == T_ENTERO)
                (yyval.cent) = T_LOGICO;
            else
                yyerror("Error de tipos en la 'expresion relacional'");
        }
      }
#line 1622 "asin.c"
    break;

  case 57: /* expreAd: expreMul  */
#line 346 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1628 "asin.c"
    break;

  case 58: /* expreAd: expreAd opAd expreMul  */
#line 348 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        if ((yyvsp[-2].cent) != T_ERROR && (yyvsp[0].cent) != T_ERROR) {
            if ((yyvsp[-2].cent) == T_ENTERO && (yyvsp[0].cent) == T_ENTERO)
                (yyval.cent) = T_ENTERO;
            else
                yyerror("Error de tipos en la 'expresion aditiva'");
        }
      }
#line 1642 "asin.c"
    break;

  case 59: /* expreMul: expreUna  */
#line 361 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1648 "asin.c"
    break;

  case 60: /* expreMul: expreMul opMul expreUna  */
#line 363 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        if ((yyvsp[-2].cent) != T_ERROR && (yyvsp[0].cent) != T_ERROR) {
            if ((yyvsp[-2].cent) == T_ENTERO && (yyvsp[0].cent) == T_ENTERO)
                (yyval.cent) = T_ENTERO;
            else
                yyerror("Error de tipos en la 'expresion multiplicativa'");
        }
      }
#line 1662 "asin.c"
    break;

  case 61: /* expreUna: expreSufi  */
#line 376 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1668 "asin.c"
    break;

  case 62: /* expreUna: opUna expreUna  */
#line 378 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        if ((yyvsp[0].cent) != T_ERROR) {
            if ((yyvsp[-1].cent) == NOT_) {
                if ((yyvsp[0].cent) == T_LOGICO)
                    (yyval.cent) = T_LOGICO;
                else
                    yyerror("Error de tipos en la 'expresion unaria'");
            } else {
                if ((yyvsp[0].cent) == T_ENTERO)
                    (yyval.cent) = T_ENTERO;
                else
                    yyerror("Error de tipos en la 'expresion unaria'");
            }
        }
      }
#line 1689 "asin.c"
    break;

  case 63: /* expreSufi: const  */
#line 398 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1695 "asin.c"
    break;

  case 64: /* expreSufi: PARA_ expre PARC_  */
#line 400 "src/asin.y"
      { (yyval.cent) = (yyvsp[-1].cent); }
#line 1701 "asin.c"
    break;

  case 65: /* expreSufi: ID_  */
#line 402 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        SIMB sim = obtTdS((yyvsp[0].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t == T_ARRAY || sim.ref != -1)
            yyerror("La variable debe ser de tipo simple");
        else
            (yyval.cent) = sim.t;
      }
#line 1716 "asin.c"
    break;

  case 66: /* expreSufi: ID_ CORA_ expre CORC_  */
#line 413 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        SIMB sim = obtTdS((yyvsp[-3].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ARRAY)
            yyerror("La variable debe ser de tipo 'array'");
        else {
            if ((yyvsp[-1].cent) != T_ERROR && (yyvsp[-1].cent) != T_ENTERO)
                yyerror("El indice del 'array' debe ser entero");
            else if ((yyvsp[-1].cent) == T_ENTERO) {
                DIM dim = obtTdA(sim.ref);
                (yyval.cent) = dim.telem;
            }
        }
      }
#line 1737 "asin.c"
    break;

  case 67: /* expreSufi: ID_ PARA_ paramAct PARC_  */
#line 430 "src/asin.y"
      {
        (yyval.cent) = T_ERROR;
        SIMB sim = obtTdS((yyvsp[-3].ident));
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t == T_ARRAY || sim.ref < 0)
            yyerror("El identificador no es una funcion");
        else if (!cmpDom(sim.ref, (yyvsp[-1].cent)))
            yyerror("En el dominio de los parametros actuales");
        else
            (yyval.cent) = sim.t;
      }
#line 1754 "asin.c"
    break;

  case 68: /* paramAct: %empty  */
#line 446 "src/asin.y"
      { (yyval.cent) = insTdD(-1, T_VACIO); }
#line 1760 "asin.c"
    break;

  case 69: /* paramAct: listParamAct  */
#line 448 "src/asin.y"
      { (yyval.cent) = (yyvsp[0].cent); }
#line 1766 "asin.c"
    break;

  case 70: /* listParamAct: expre  */
#line 453 "src/asin.y"
      { (yyval.cent) = insTdD(-1, (yyvsp[0].cent)); }
#line 1772 "asin.c"
    break;

  case 71: /* listParamAct: expre COMA_ listParamAct  */
#line 455 "src/asin.y"
      { (yyval.cent) = insTdD((yyvsp[0].cent), (yyvsp[-2].cent)); }
#line 1778 "asin.c"
    break;

  case 72: /* opLogic: AND_  */
#line 459 "src/asin.y"
               { (yyval.cent) = AND_; }
#line 1784 "asin.c"
    break;

  case 73: /* opLogic: OR_  */
#line 460 "src/asin.y"
               { (yyval.cent) = OR_; }
#line 1790 "asin.c"
    break;

  case 74: /* opIgual: IGUAL_  */
#line 464 "src/asin.y"
               { (yyval.cent) = IGUAL_; }
#line 1796 "asin.c"
    break;

  case 75: /* opIgual: DIST_  */
#line 465 "src/asin.y"
               { (yyval.cent) = DIST_; }
#line 1802 "asin.c"
    break;

  case 76: /* opRel: MAYOR_  */
#line 469 "src/asin.y"
               { (yyval.cent) = MAYOR_; }
#line 1808 "asin.c"
    break;

  case 77: /* opRel: MENOR_  */
#line 470 "src/asin.y"
               { (yyval.cent) = MENOR_; }
#line 1814 "asin.c"
    break;

  case 78: /* opRel: MAYORIG_  */
#line 471 "src/asin.y"
               { (yyval.cent) = MAYORIG_; }
#line 1820 "asin.c"
    break;

  case 79: /* opRel: MENORIG_  */
#line 473 "src/asin.y"
               { (yyval.cent) = MENORIG_; }
#line 1826 "asin.c"
    break;

  case 80: /* opAd: MAS_  */
#line 477 "src/asin.y"
               { (yyval.cent) = MAS_; }
#line 1832 "asin.c"
    break;

  case 81: /* opAd: MENOS_  */
#line 478 "src/asin.y"
               { (yyval.cent) = MENOS_; }
#line 1838 "asin.c"
    break;

  case 82: /* opMul: POR_  */
#line 482 "src/asin.y"
               { (yyval.cent) = POR_; }
#line 1844 "asin.c"
    break;

  case 83: /* opMul: DIV_  */
#line 483 "src/asin.y"
               { (yyval.cent) = DIV_; }
#line 1850 "asin.c"
    break;

  case 84: /* opUna: MAS_  */
#line 487 "src/asin.y"
               { (yyval.cent) = MAS_; }
#line 1856 "asin.c"
    break;

  case 85: /* opUna: MENOS_  */
#line 488 "src/asin.y"
               { (yyval.cent) = MENOS_; }
#line 1862 "asin.c"
    break;

  case 86: /* opUna: NOT_  */
#line 489 "src/asin.y"
               { (yyval.cent) = NOT_; }
#line 1868 "asin.c"
    break;


#line 1872 "asin.c"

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
      yyerror (YY_("syntax error"));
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
                      yytoken, &yylval);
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
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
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
  yyerror (YY_("memory exhausted"));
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
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 492 "src/asin.y"

