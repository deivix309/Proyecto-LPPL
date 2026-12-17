/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_ASIN_H_INCLUDED
# define YY_YY_ASIN_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    INT_ = 258,                    /* INT_  */
    BOOL_ = 259,                   /* BOOL_  */
    TRUE_ = 260,                   /* TRUE_  */
    FALSE_ = 261,                  /* FALSE_  */
    RETURN_ = 262,                 /* RETURN_  */
    READ_ = 263,                   /* READ_  */
    PRINT_ = 264,                  /* PRINT_  */
    IF_ = 265,                     /* IF_  */
    ELSE_ = 266,                   /* ELSE_  */
    FOR_ = 267,                    /* FOR_  */
    SWITCH_ = 268,                 /* SWITCH_  */
    LESS_ = 269,                   /* LESS_  */
    EQUAL_ = 270,                  /* EQUAL_  */
    GREATER_ = 271,                /* GREATER_  */
    AND_ = 272,                    /* AND_  */
    OR_ = 273,                     /* OR_  */
    IGUAL_ = 274,                  /* IGUAL_  */
    DIST_ = 275,                   /* DIST_  */
    MAYORIG_ = 276,                /* MAYORIG_  */
    MENORIG_ = 277,                /* MENORIG_  */
    MAYOR_ = 278,                  /* MAYOR_  */
    MENOR_ = 279,                  /* MENOR_  */
    ASIG_ = 280,                   /* ASIG_  */
    MAS_ = 281,                    /* MAS_  */
    MENOS_ = 282,                  /* MENOS_  */
    POR_ = 283,                    /* POR_  */
    DIV_ = 284,                    /* DIV_  */
    NOT_ = 285,                    /* NOT_  */
    PARA_ = 286,                   /* PARA_  */
    PARC_ = 287,                   /* PARC_  */
    CORA_ = 288,                   /* CORA_  */
    CORC_ = 289,                   /* CORC_  */
    LLAVEA_ = 290,                 /* LLAVEA_  */
    LLAVEC_ = 291,                 /* LLAVEC_  */
    PCOMA_ = 292,                  /* PCOMA_  */
    COMA_ = 293,                   /* COMA_  */
    CTE_ = 294,                    /* CTE_  */
    ID_ = 295                      /* ID_  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 8 "src/asin.y"

    char *ident;
    int cent;
    LPARAM lparam;

#line 110 "asin.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_ASIN_H_INCLUDED  */
