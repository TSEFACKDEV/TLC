/* A Bison parser, made by GNU Bison 2.7.  */

/* Bison implementation for Yacc-like parsers in C
   
      Copyright (C) 1984, 1989-1990, 2000-2012 Free Software Foundation, Inc.
   
   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.7"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* Copy the first part of user declarations.  */
/* Line 371 of yacc.c  */
#line 1 "lglo.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylineno;
extern char* yytext;
extern FILE* yyin;

void yyerror(const char* s);
int yylex(void);

int nb_erreurs = 0;

/* Line 371 of yacc.c  */
#line 83 "lglo.tab.c"

# ifndef YY_NULL
#  if defined __cplusplus && 201103L <= __cplusplus
#   define YY_NULL nullptr
#  else
#   define YY_NULL 0
#  endif
# endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* In a future release of Bison, this section will be replaced
   by #include "lglo.tab.h".  */
#ifndef YY_YY_LGLO_TAB_H_INCLUDED
# define YY_YY_LGLO_TAB_H_INCLUDED
/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     VAR = 258,
     CONST = 259,
     ENT = 260,
     DEC = 261,
     CHIC = 262,
     CARA = 263,
     PRENDRE = 264,
     DONNER = 265,
     FN = 266,
     PROC = 267,
     RETOURNE = 268,
     SI = 269,
     SINONSI = 270,
     SINON = 271,
     TANTQUE = 272,
     FAIRE = 273,
     POUR = 274,
     ET = 275,
     OU = 276,
     NON = 277,
     BREAK = 278,
     TRUE = 279,
     FALSE = 280,
     FLECHE = 281,
     PLUS = 282,
     MOINS = 283,
     FOIS = 284,
     DIV = 285,
     INCR_OP = 286,
     DECR_OP = 287,
     PLUSEQ = 288,
     MINUSEQ = 289,
     INF = 290,
     SUP = 291,
     INFEG = 292,
     SUPEG = 293,
     EGAL = 294,
     DIFF = 295,
     DIEZE = 296,
     ACCOUV = 297,
     ACCFER = 298,
     PAROUV = 299,
     PARFER = 300,
     PVIRG = 301,
     VIRG = 302,
     IDENTI = 303,
     NOMBRE = 304,
     NOMBRE_DECIMAL = 305,
     TEXTE = 306,
     CARACTERE = 307,
     UMINUS = 308
   };
#endif


#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
{
/* Line 387 of yacc.c  */
#line 16 "lglo.y"

    int nombre;
    double decimal;
    char caractere;
    char* string;


/* Line 387 of yacc.c  */
#line 187 "lglo.tab.c"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif

extern YYSTYPE yylval;

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */

#endif /* !YY_YY_LGLO_TAB_H_INCLUDED  */

/* Copy the second part of user declarations.  */

/* Line 390 of yacc.c  */
#line 215 "lglo.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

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

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(N) (N)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int yyi)
#else
static int
YYID (yyi)
    int yyi;
#endif
{
  return yyi;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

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
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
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
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#   if ! defined malloc && ! defined EXIT_SUCCESS && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)				\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack_alloc, Stack, yysize);			\
	Stack = &yyptr->Stack_alloc;					\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, (Count) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYSIZE_T yyi;                         \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (YYID (0))
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  46
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   272

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  54
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  27
/* YYNRULES -- Number of rules.  */
#define YYNRULES  94
/* YYNRULES -- Number of states.  */
#define YYNSTATES  201

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   308

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     7,    10,    13,    15,    18,    20,    23,
      25,    28,    30,    32,    34,    36,    38,    40,    42,    44,
      49,    51,    55,    58,    61,    63,    66,    68,    70,    72,
      74,    76,    80,    86,    92,    98,   104,   110,   116,   120,
     124,   128,   132,   136,   138,   142,   146,   148,   150,   152,
     154,   156,   158,   161,   165,   170,   174,   178,   182,   185,
     187,   189,   193,   197,   201,   205,   209,   213,   218,   223,
     228,   233,   236,   240,   243,   247,   256,   265,   270,   271,
     279,   289,   297,   303,   305,   307,   320,   329,   331,   332,
     335,   340,   342,   343,   345
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      55,     0,    -1,    56,    41,    55,    -1,    56,    41,    -1,
      70,    55,    -1,    70,    -1,    72,    55,    -1,    72,    -1,
      75,    55,    -1,    75,    -1,    76,    55,    -1,    76,    -1,
      59,    -1,    60,    -1,    61,    -1,    66,    -1,    67,    -1,
      68,    -1,    69,    -1,    48,    44,    79,    45,    -1,    23,
      -1,    56,    41,    57,    -1,    56,    41,    -1,    70,    57,
      -1,    70,    -1,    72,    57,    -1,    72,    -1,     5,    -1,
       6,    -1,     7,    -1,     8,    -1,     3,    58,    48,    -1,
       3,    58,    48,    26,    62,    -1,     3,    58,    48,    26,
      51,    -1,     3,    58,    48,    26,    52,    -1,     4,    58,
      48,    26,    62,    -1,     4,    58,    48,    26,    51,    -1,
       4,    58,    48,    26,    52,    -1,    48,    26,    62,    -1,
      48,    26,    51,    -1,    48,    26,    52,    -1,    62,    27,
      63,    -1,    62,    28,    63,    -1,    63,    -1,    63,    29,
      64,    -1,    63,    30,    64,    -1,    64,    -1,    48,    -1,
      49,    -1,    50,    -1,    24,    -1,    25,    -1,    28,    64,
      -1,    44,    62,    45,    -1,    48,    44,    79,    45,    -1,
      65,    20,    65,    -1,    65,    21,    65,    -1,    44,    65,
      45,    -1,    22,    65,    -1,    24,    -1,    25,    -1,    62,
      35,    62,    -1,    62,    36,    62,    -1,    62,    37,    62,
      -1,    62,    38,    62,    -1,    62,    39,    62,    -1,    62,
      40,    62,    -1,     9,    44,    48,    45,    -1,    10,    44,
      62,    45,    -1,    10,    44,    51,    45,    -1,    10,    44,
      52,    45,    -1,    48,    31,    -1,    48,    33,    62,    -1,
      48,    32,    -1,    48,    34,    62,    -1,    14,    44,    65,
      45,    42,    57,    43,    71,    -1,    15,    44,    65,    45,
      42,    57,    43,    71,    -1,    16,    42,    57,    43,    -1,
      -1,    17,    44,    65,    45,    42,    57,    43,    -1,    18,
      42,    57,    43,    17,    44,    65,    45,    41,    -1,    19,
      44,    73,    45,    42,    57,    43,    -1,    59,    46,    65,
      46,    74,    -1,    68,    -1,    69,    -1,    11,    58,    48,
      44,    77,    45,    42,    57,    13,    62,    41,    43,    -1,
      12,    48,    44,    77,    45,    42,    57,    43,    -1,    78,
      -1,    -1,    58,    48,    -1,    58,    48,    47,    78,    -1,
      80,    -1,    -1,    62,    -1,    62,    47,    80,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,    62,    62,    66,    70,    71,    72,    73,    74,    75,
      76,    77,    82,    83,    84,    85,    86,    87,    88,    89,
      93,   101,   102,   103,   104,   105,   106,   111,   112,   113,
     114,   119,   123,   127,   131,   137,   141,   145,   153,   157,
     161,   169,   170,   171,   174,   175,   176,   179,   180,   181,
     182,   183,   184,   185,   186,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   207,   213,   217,
     221,   229,   233,   239,   243,   251,   257,   258,   262,   267,
     271,   275,   281,   284,   285,   290,   296,   304,   305,   308,
     309,   312,   313,   316,   317
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || 0
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "VAR", "CONST", "ENT", "DEC", "CHIC",
  "CARA", "PRENDRE", "DONNER", "FN", "PROC", "RETOURNE", "SI", "SINONSI",
  "SINON", "TANTQUE", "FAIRE", "POUR", "ET", "OU", "NON", "BREAK", "TRUE",
  "FALSE", "FLECHE", "PLUS", "MOINS", "FOIS", "DIV", "INCR_OP", "DECR_OP",
  "PLUSEQ", "MINUSEQ", "INF", "SUP", "INFEG", "SUPEG", "EGAL", "DIFF",
  "DIEZE", "ACCOUV", "ACCFER", "PAROUV", "PARFER", "PVIRG", "VIRG",
  "IDENTI", "NOMBRE", "NOMBRE_DECIMAL", "TEXTE", "CARACTERE", "UMINUS",
  "$accept", "AXI", "INST", "BLOC", "TYPE", "DEC_VAR", "DEC_CST", "AFFECT",
  "EXPR", "TERM", "FACTEUR", "COND", "SAISIE", "AFFICHAGE", "INCR", "DECR",
  "STRUCT_COND", "SINON_SUITE", "STRUCT_REP", "POUR_SYN", "POUR_INCR",
  "FONCTION", "PROCEDURE", "PARAMS", "LISTE_PARAMS", "ARGS", "LISTE_ARGS", YY_NULL
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    54,    55,    55,    55,    55,    55,    55,    55,    55,
      55,    55,    56,    56,    56,    56,    56,    56,    56,    56,
      56,    57,    57,    57,    57,    57,    57,    58,    58,    58,
      58,    59,    59,    59,    59,    60,    60,    60,    61,    61,
      61,    62,    62,    62,    63,    63,    63,    64,    64,    64,
      64,    64,    64,    64,    64,    65,    65,    65,    65,    65,
      65,    65,    65,    65,    65,    65,    65,    66,    67,    67,
      67,    68,    68,    69,    69,    70,    71,    71,    71,    72,
      72,    72,    73,    74,    74,    75,    76,    77,    77,    78,
      78,    79,    79,    80,    80
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     3,     2,     2,     1,     2,     1,     2,     1,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     4,
       1,     3,     2,     2,     1,     2,     1,     1,     1,     1,
       1,     3,     5,     5,     5,     5,     5,     5,     3,     3,
       3,     3,     3,     1,     3,     3,     1,     1,     1,     1,
       1,     1,     2,     3,     4,     3,     3,     3,     2,     1,
       1,     3,     3,     3,     3,     3,     3,     4,     4,     4,
       4,     2,     3,     2,     3,     8,     8,     4,     0,     7,
       9,     7,     5,     1,     1,    12,     8,     1,     0,     2,
       4,     1,     0,     1,     3
};

/* YYDEFACT[STATE-NAME] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    20,     0,     0,     0,    12,    13,    14,    15,    16,
      17,    18,     5,     7,     9,    11,    27,    28,    29,    30,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    71,    73,     0,     0,    92,     1,     3,     4,     6,
       8,    10,    31,     0,     0,    50,    51,     0,     0,    47,
      48,    49,     0,     0,     0,    43,    46,     0,    88,     0,
      50,    51,     0,     0,     0,     0,     0,     0,    24,    26,
       0,     0,    39,    40,    38,    72,    74,    93,     0,    91,
       2,     0,     0,    67,    52,     0,    92,    69,    70,     0,
       0,    68,     0,     0,    88,     0,     0,    87,    58,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    22,     0,    23,    25,     0,     0,     0,    19,    33,
      34,    32,    36,    37,    35,    53,     0,    41,    42,    44,
      45,     0,    89,     0,    57,    61,    62,    63,    64,    65,
      66,    55,    56,     0,     0,    21,     0,     0,     0,    94,
      54,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      90,     0,    78,    79,     0,     0,    83,    84,    82,    81,
       0,    86,     0,     0,    75,     0,     0,     0,     0,    80,
       0,     0,     0,     0,     0,    77,    85,     0,     0,    78,
      76
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    13,    76,    77,   105,    15,    16,    17,    73,    65,
      66,    74,    18,    19,    20,    21,    78,   184,    79,    81,
     178,    24,    25,   106,   107,    88,    89
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -58
static const yytype_int16 yypact[] =
{
      99,   179,   179,   -38,   -35,   179,    -3,    -8,     6,    23,
      33,   -58,   213,    67,    43,   -58,   -58,   -58,   -58,   -58,
     -58,   -58,    99,    99,    99,    99,   -58,   -58,   -58,   -58,
      40,    52,    59,    24,    73,    71,   186,   186,   140,   125,
     117,   -58,   -58,   193,   193,   193,   -58,    99,   -58,   -58,
     -58,   -58,   104,   107,    87,   -58,   -58,   193,   193,    93,
     -58,   -58,   101,   103,   -25,   -12,   -58,   108,   179,   186,
      14,    41,   186,   223,    69,    78,   121,   113,   140,   140,
     118,   130,   -58,   -58,    -4,    -4,    -4,    92,   132,   -58,
     -58,   146,   155,   -58,   -58,    26,   193,   -58,   -58,   193,
     193,   -58,   193,   193,   179,   133,   137,   -58,   -58,   188,
      84,   193,   193,   193,   193,   193,   193,   186,   186,   136,
     147,   140,   174,   -58,   -58,   186,   150,   193,   -58,   -58,
     -58,    -4,   -58,   -58,    -4,   -58,   148,   -12,   -12,   -58,
     -58,   156,   153,   160,   -58,    -4,    -4,    -4,    -4,    -4,
      -4,   -58,   -58,   140,   140,   -58,   165,    49,   140,   -58,
     -58,   170,   179,   140,   176,   177,   186,   181,   189,   140,
     -58,   195,    76,   -58,   106,   221,   -58,   -58,   -58,   -58,
     200,   -58,   178,   198,   -58,   190,   193,   186,   140,   -58,
      97,   115,   205,   206,   214,   -58,   -58,   140,   222,    76,
     -58
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -58,    -9,     4,   -57,   171,   225,   -58,   -58,   -33,   -43,
     -56,   -32,   -58,   -58,   100,   102,     8,    72,    19,   -58,
     -58,   -58,   -58,   162,   110,   172,   143
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -61
static const yytype_int16 yytable[] =
{
      64,    94,    99,   100,    14,    75,    32,    84,    22,    33,
      85,    86,    87,    48,    49,    50,    51,   102,   103,    23,
     101,   123,   124,    99,   100,    95,    14,    14,    14,    14,
      22,    22,    22,    22,   -59,   -59,    36,   108,    90,   109,
     110,    23,    23,    23,    23,    35,   139,   140,    55,    56,
      37,    14,    57,    99,   100,    22,   137,   138,   131,   134,
     -59,   -60,   -60,    87,   155,    38,    23,    46,    58,   117,
     118,   135,    59,    60,    61,    62,    63,    39,   145,   146,
     147,   148,   149,   150,    47,   151,   152,   -60,    52,   117,
     118,   182,   183,   157,    87,   167,   164,   165,   117,   118,
      53,   168,     1,     2,   117,   118,   171,    54,     3,     4,
       5,     6,   180,     7,   119,    68,     8,     9,    10,    99,
     100,    67,    11,   120,    99,   100,   117,   118,     1,   144,
      91,   192,    93,    92,   174,   117,   118,    96,   193,   127,
     198,    55,    56,     1,     2,    57,    97,    12,    98,     3,
       4,   185,   104,   190,     7,   191,   122,     8,     9,    10,
     194,    58,   121,    11,   125,    59,    60,    61,    82,    83,
      55,    56,    30,    31,    57,   126,    34,   128,   153,    55,
      56,   142,   143,    57,    26,    27,    28,    29,    12,   154,
      58,   156,   158,   160,    59,    60,    61,   129,   130,    58,
     162,   161,   163,    59,    60,    61,   132,   133,    69,   166,
      70,    71,   169,   186,    57,    99,   100,    55,    56,   172,
     173,    57,   187,   111,   112,   113,   114,   115,   116,   175,
      72,   189,   179,   135,    59,    60,    61,    58,   181,    40,
     188,    59,    60,    61,    41,    42,    43,    44,   195,   196,
      99,   100,    41,    42,    43,    44,   197,    45,   111,   112,
     113,   114,   115,   116,    80,   199,   141,   176,   136,   177,
     159,   200,   170
};

#define yypact_value_is_default(Yystate) \
  (!!((Yystate) == (-58)))

#define yytable_value_is_error(Yytable_value) \
  YYID (0)

static const yytype_uint8 yycheck[] =
{
      33,    57,    27,    28,     0,    37,    44,    40,     0,    44,
      43,    44,    45,    22,    23,    24,    25,    29,    30,     0,
      45,    78,    79,    27,    28,    58,    22,    23,    24,    25,
      22,    23,    24,    25,    20,    21,    44,    69,    47,    72,
      72,    22,    23,    24,    25,    48,   102,   103,    24,    25,
      44,    47,    28,    27,    28,    47,    99,   100,    91,    92,
      46,    20,    21,    96,   121,    42,    47,     0,    44,    20,
      21,    45,    48,    49,    50,    51,    52,    44,   111,   112,
     113,   114,   115,   116,    41,   117,   118,    46,    48,    20,
      21,    15,    16,   125,   127,    46,   153,   154,    20,    21,
      48,   158,     3,     4,    20,    21,   163,    48,     9,    10,
      11,    12,   169,    14,    45,    44,    17,    18,    19,    27,
      28,    48,    23,    45,    27,    28,    20,    21,     3,    45,
      26,   188,    45,    26,   166,    20,    21,    44,    41,    47,
     197,    24,    25,     3,     4,    28,    45,    48,    45,     9,
      10,    45,    44,   186,    14,   187,    43,    17,    18,    19,
      45,    44,    41,    23,    46,    48,    49,    50,    51,    52,
      24,    25,     1,     2,    28,    45,     5,    45,    42,    24,
      25,    48,    45,    28,     5,     6,     7,     8,    48,    42,
      44,    17,    42,    45,    48,    49,    50,    51,    52,    44,
      47,    45,    42,    48,    49,    50,    51,    52,    22,    44,
      24,    25,    42,    13,    28,    27,    28,    24,    25,    43,
      43,    28,    44,    35,    36,    37,    38,    39,    40,    48,
      44,    41,    43,    45,    48,    49,    50,    44,    43,    26,
      42,    48,    49,    50,    31,    32,    33,    34,    43,    43,
      27,    28,    31,    32,    33,    34,    42,    44,    35,    36,
      37,    38,    39,    40,    39,    43,   104,   167,    96,   167,
     127,   199,   162
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     3,     4,     9,    10,    11,    12,    14,    17,    18,
      19,    23,    48,    55,    56,    59,    60,    61,    66,    67,
      68,    69,    70,    72,    75,    76,     5,     6,     7,     8,
      58,    58,    44,    44,    58,    48,    44,    44,    42,    44,
      26,    31,    32,    33,    34,    44,     0,    41,    55,    55,
      55,    55,    48,    48,    48,    24,    25,    28,    44,    48,
      49,    50,    51,    52,    62,    63,    64,    48,    44,    22,
      24,    25,    44,    62,    65,    65,    56,    57,    70,    72,
      59,    73,    51,    52,    62,    62,    62,    62,    79,    80,
      55,    26,    26,    45,    64,    62,    44,    45,    45,    27,
      28,    45,    29,    30,    44,    58,    77,    78,    65,    62,
      65,    35,    36,    37,    38,    39,    40,    20,    21,    45,
      45,    41,    43,    57,    57,    46,    45,    47,    45,    51,
      52,    62,    51,    52,    62,    45,    79,    63,    63,    64,
      64,    77,    48,    45,    45,    62,    62,    62,    62,    62,
      62,    65,    65,    42,    42,    57,    17,    65,    42,    80,
      45,    45,    47,    42,    57,    57,    44,    46,    57,    42,
      78,    57,    43,    43,    65,    48,    68,    69,    74,    43,
      57,    43,    15,    16,    71,    45,    13,    44,    42,    41,
      62,    65,    57,    41,    45,    43,    43,    42,    57,    43,
      71
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  However,
   YYFAIL appears to be in use.  Nevertheless, it is formally deprecated
   in Bison 2.4.2's NEWS entry, where a plan to phase it out is
   discussed.  */

#define YYFAIL		goto yyerrlab
#if defined YYFAIL
  /* This is here to suppress warnings from the GCC cpp's
     -Wunused-macros.  Normally we don't worry about that warning, but
     some users do, and we want to make it easy for users to remove
     YYFAIL uses, which will produce warnings from Bison 2.5.  */
#endif

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                  \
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
      YYERROR;							\
    }								\
while (YYID (0))

/* Error token number */
#define YYTERROR	1
#define YYERRCODE	256


/* This macro is provided for backward compatibility. */
#ifndef YY_LOCATION_PRINT
# define YY_LOCATION_PRINT(File, Loc) ((void) 0)
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */
#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  FILE *yyo = yyoutput;
  YYUSE (yyo);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
        break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
#else
static void
yy_stack_print (yybottom, yytop)
    yytype_int16 *yybottom;
    yytype_int16 *yytop;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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


#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return 1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return 2 if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYSIZE_T *yymsg_alloc, char **yymsg,
                yytype_int16 *yyssp, int yytoken)
{
  YYSIZE_T yysize0 = yytnamerr (YY_NULL, yytname[yytoken]);
  YYSIZE_T yysize = yysize0;
  enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULL;
  /* Arguments of yyformat. */
  char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
  /* Number of reported tokens (one for the "unexpected", one per
     "expected"). */
  int yycount = 0;

  /* There are many possibilities here to consider:
     - Assume YYFAIL is not used.  It's too flawed to consider.  See
       <http://lists.gnu.org/archive/html/bison-patches/2009-12/msg00024.html>
       for details.  YYERROR is fine as it does not invoke this
       function.
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yytoken != YYEMPTY)
    {
      int yyn = yypact[*yyssp];
      yyarg[yycount++] = yytname[yytoken];
      if (!yypact_value_is_default (yyn))
        {
          /* Start YYX at -YYN if negative to avoid negative indexes in
             YYCHECK.  In other words, skip the first -YYN actions for
             this state because they are default actions.  */
          int yyxbegin = yyn < 0 ? -yyn : 0;
          /* Stay within bounds of both yycheck and yytname.  */
          int yychecklim = YYLAST - yyn + 1;
          int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
          int yyx;

          for (yyx = yyxbegin; yyx < yyxend; ++yyx)
            if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR
                && !yytable_value_is_error (yytable[yyx + yyn]))
              {
                if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
                  {
                    yycount = 1;
                    yysize = yysize0;
                    break;
                  }
                yyarg[yycount++] = yytname[yyx];
                {
                  YYSIZE_T yysize1 = yysize + yytnamerr (YY_NULL, yytname[yyx]);
                  if (! (yysize <= yysize1
                         && yysize1 <= YYSTACK_ALLOC_MAXIMUM))
                    return 2;
                  yysize = yysize1;
                }
              }
        }
    }

  switch (yycount)
    {
# define YYCASE_(N, S)                      \
      case N:                               \
        yyformat = S;                       \
      break
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
# undef YYCASE_
    }

  {
    YYSIZE_T yysize1 = yysize + yystrlen (yyformat);
    if (! (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM))
      return 2;
    yysize = yysize1;
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return 1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yyarg[yyi++]);
          yyformat += 2;
        }
      else
        {
          yyp++;
          yyformat++;
        }
  }
  return 0;
}
#endif /* YYERROR_VERBOSE */

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
        break;
    }
}




/* The lookahead symbol.  */
int yychar;


#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval YY_INITIAL_VALUE(yyval_default);

/* Number of syntax errors so far.  */
int yynerrs;


/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       `yyss': related to states.
       `yyvs': related to semantic values.

       Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken = 0;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yyssp = yyss = yyssa;
  yyvsp = yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */
  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss_alloc, yyss);
	YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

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

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:
/* Line 1792 of yacc.c  */
#line 63 "lglo.y"
    {
        printf("=== Instruction validee ===\n");
    }
    break;

  case 3:
/* Line 1792 of yacc.c  */
#line 67 "lglo.y"
    {
        printf("=== Instruction validee ===\n");
    }
    break;

  case 19:
/* Line 1792 of yacc.c  */
#line 90 "lglo.y"
    {
         printf("*** Appel de procedure: %s ***\n", (yyvsp[(1) - (4)].string));
     }
    break;

  case 20:
/* Line 1792 of yacc.c  */
#line 94 "lglo.y"
    {
         printf("*** Instruction BREAK ***\n");
     }
    break;

  case 31:
/* Line 1792 of yacc.c  */
#line 120 "lglo.y"
    {
            printf("*** Declaration de variable: %s (sans initialisation) ***\n", (yyvsp[(3) - (3)].string));
        }
    break;

  case 32:
/* Line 1792 of yacc.c  */
#line 124 "lglo.y"
    {
            printf("*** Declaration de variable: %s avec initialisation ***\n", (yyvsp[(3) - (5)].string));
        }
    break;

  case 33:
/* Line 1792 of yacc.c  */
#line 128 "lglo.y"
    {
            printf("*** Declaration de variable: %s avec texte ***\n", (yyvsp[(3) - (5)].string));
        }
    break;

  case 34:
/* Line 1792 of yacc.c  */
#line 132 "lglo.y"
    {
            printf("*** Declaration de variable: %s avec caractere ***\n", (yyvsp[(3) - (5)].string));
        }
    break;

  case 35:
/* Line 1792 of yacc.c  */
#line 138 "lglo.y"
    {
            printf("*** Declaration de constante: %s ***\n", (yyvsp[(3) - (5)].string));
        }
    break;

  case 36:
/* Line 1792 of yacc.c  */
#line 142 "lglo.y"
    {
            printf("*** Declaration de constante: %s ***\n", (yyvsp[(3) - (5)].string));
        }
    break;

  case 37:
/* Line 1792 of yacc.c  */
#line 146 "lglo.y"
    {
            printf("*** Declaration de constante: %s ***\n", (yyvsp[(3) - (5)].string));
        }
    break;

  case 38:
/* Line 1792 of yacc.c  */
#line 154 "lglo.y"
    {
           printf("*** Affectation: %s = expression ***\n", (yyvsp[(1) - (3)].string));
       }
    break;

  case 39:
/* Line 1792 of yacc.c  */
#line 158 "lglo.y"
    {
           printf("*** Affectation: %s = texte ***\n", (yyvsp[(1) - (3)].string));
       }
    break;

  case 40:
/* Line 1792 of yacc.c  */
#line 162 "lglo.y"
    {
           printf("*** Affectation: %s = caractere ***\n", (yyvsp[(1) - (3)].string));
       }
    break;

  case 67:
/* Line 1792 of yacc.c  */
#line 208 "lglo.y"
    {
           printf("*** SAISIE: prendre(%s) ***\n", (yyvsp[(3) - (4)].string));
       }
    break;

  case 68:
/* Line 1792 of yacc.c  */
#line 214 "lglo.y"
    {
              printf("*** AFFICHAGE: donner(expression) ***\n");
          }
    break;

  case 69:
/* Line 1792 of yacc.c  */
#line 218 "lglo.y"
    {
              printf("*** AFFICHAGE: donner(texte) ***\n");
          }
    break;

  case 70:
/* Line 1792 of yacc.c  */
#line 222 "lglo.y"
    {
              printf("*** AFFICHAGE: donner(caractere) ***\n");
          }
    break;

  case 71:
/* Line 1792 of yacc.c  */
#line 230 "lglo.y"
    {
         printf("*** INCREMENTATION: %s++ ***\n", (yyvsp[(1) - (2)].string));
     }
    break;

  case 72:
/* Line 1792 of yacc.c  */
#line 234 "lglo.y"
    {
         printf("*** INCREMENTATION: %s += expression ***\n", (yyvsp[(1) - (3)].string));
     }
    break;

  case 73:
/* Line 1792 of yacc.c  */
#line 240 "lglo.y"
    {
         printf("*** DECREMENTATION: %s-- ***\n", (yyvsp[(1) - (2)].string));
     }
    break;

  case 74:
/* Line 1792 of yacc.c  */
#line 244 "lglo.y"
    {
         printf("*** DECREMENTATION: %s -= expression ***\n", (yyvsp[(1) - (3)].string));
     }
    break;

  case 75:
/* Line 1792 of yacc.c  */
#line 252 "lglo.y"
    {
                printf("*** STRUCTURE CONDITIONNELLE SI ***\n");
            }
    break;

  case 77:
/* Line 1792 of yacc.c  */
#line 259 "lglo.y"
    {
                printf("*** Bloc SINON ***\n");
            }
    break;

  case 79:
/* Line 1792 of yacc.c  */
#line 268 "lglo.y"
    {
               printf("*** BOUCLE TANTQUE ***\n");
           }
    break;

  case 80:
/* Line 1792 of yacc.c  */
#line 272 "lglo.y"
    {
               printf("*** BOUCLE FAIRE...TANTQUE ***\n");
           }
    break;

  case 81:
/* Line 1792 of yacc.c  */
#line 276 "lglo.y"
    {
               printf("*** BOUCLE POUR ***\n");
           }
    break;

  case 85:
/* Line 1792 of yacc.c  */
#line 291 "lglo.y"
    {
             printf("*** FONCTION: %s ***\n", (yyvsp[(3) - (12)].string));
         }
    break;

  case 86:
/* Line 1792 of yacc.c  */
#line 297 "lglo.y"
    {
              printf("*** PROCEDURE: %s ***\n", (yyvsp[(2) - (8)].string));
          }
    break;


/* Line 1792 of yacc.c  */
#line 1829 "lglo.tab.c"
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
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYEMPTY : YYTRANSLATE (yychar);

  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
# define YYSYNTAX_ERROR yysyntax_error (&yymsg_alloc, &yymsg, \
                                        yyssp, yytoken)
      {
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = YYSYNTAX_ERROR;
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == 1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = (char *) YYSTACK_ALLOC (yymsg_alloc);
            if (!yymsg)
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = 2;
              }
            else
              {
                yysyntax_error_status = YYSYNTAX_ERROR;
                yymsgp = yymsg;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == 2)
          goto yyexhaustedlab;
      }
# undef YYSYNTAX_ERROR
#endif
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

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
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
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined yyoverflow || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}


/* Line 2055 of yacc.c  */
#line 320 "lglo.y"


void yyerror(const char* s) {
    nb_erreurs++;
    fprintf(stderr, "ERREUR SYNTAXIQUE a la ligne %d : %s (pres de '%s')\n", yylineno, s, yytext);
}

int main(int argc, char** argv) {
    if (argc > 1) {
        FILE* f = fopen(argv[1], "r");
        if (!f) {
            fprintf(stderr, "Impossible d'ouvrir le fichier %s\n", argv[1]);
            return 1;
        }
        yyin = f;
    } else {
        yyin = stdin;
    }
    
    printf("\n========== DEBUT DE L'ANALYSE ==========\n\n");
    yyparse();
    
    printf("\n========== RESULTAT DE L'ANALYSE ==========\n");
    if (nb_erreurs == 0) {
        printf("SUCCES - Aucune erreur detectee\n");
    } else {
        printf("ECHEC - %d erreur(s) detectee(s)\n", nb_erreurs);
    }
    
    return 0;
}