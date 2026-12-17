%{
#include <stdio.h>
#include <string.h>
#include "header.h"
#include "asin.h"

#define retornar(x) { if (verbosidad) ECHO; return (x); }
%}

%option noinput
%option nounput
%option yylineno

delimitador [ \t]+
digito      [0-9]
letra       [a-zA-Z]
entero      {digito}+
real        {entero}"."{entero}?|"."{entero}
cte         {entero}|{real}
id          {letra}({letra}|{digito}|"_")*
comentario  "//".*

%%

{delimitador}   { if (verbosidad) ECHO; }
{comentario}    { if (verbosidad) ECHO; }
"\n"            { if (verbosidad) fprintf(stdout, "\n%3d.- ", yylineno); }

"int"           { retornar(INT_); }
"bool"          { retornar(BOOL_); }
"true"          { retornar(TRUE_); }
"false"         { retornar(FALSE_); }
"return"        { retornar(RETURN_); }
"read"          { retornar(READ_); }
"print"         { retornar(PRINT_); }
"if"            { retornar(IF_); }
"else"          { retornar(ELSE_); }
"for"           { retornar(FOR_); }
"SWITCH"        { retornar(SWITCH_); }
"LESS"          { retornar(LESS_); }
"EQUAL"         { retornar(EQUAL_); }
"GREATER"       { retornar(GREATER_); }

"&&"            { retornar(AND_); }
"||"            { retornar(OR_); }
"=="            { retornar(IGUAL_); }
"!="            { retornar(DIST_); }
">="            { retornar(MAYORIG_); }
"<="            { retornar(MENORIG_); }
">"             { retornar(MAYOR_); }
"<"             { retornar(MENOR_); }
"="             { retornar(ASIG_); }
"+"             { retornar(MAS_); }
"-"             { retornar(MENOS_); }
"*"             { retornar(POR_); }
"/"             { retornar(DIV_); }
"!"             { retornar(NOT_); }

"("             { retornar(PARA_); }
")"             { retornar(PARC_); }
"["             { retornar(CORA_); }
"]"             { retornar(CORC_); }
"{"             { retornar(LLAVEA_); }
"}"             { retornar(LLAVEC_); }
";"             { retornar(PCOMA_); }
","             { retornar(COMA_); }

{cte}           { yylval.cent = atoi(yytext); retornar(CTE_); }
{id}            { yylval.ident = strdup(yytext); retornar(ID_); }

.               { yyerror("Caracter desconocido"); }

%%
