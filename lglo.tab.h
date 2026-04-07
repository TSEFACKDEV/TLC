/* A Bison parser, made by GNU Bison 2.7.  */

/* Bison interface for Yacc-like parsers in C
   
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
/* Line 2058 of yacc.c  */
#line 16 "lglo.y"

    int nombre;
    double decimal;
    char caractere;
    char* string;


/* Line 2058 of yacc.c  */
#line 118 "lglo.tab.h"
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
