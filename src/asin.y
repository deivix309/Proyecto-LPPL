%{
#include <stdio.h>
#include <string.h>
#include "header.h"
#include "libtds.h"
%}

%union {
    char *ident;
    int cent;
    LPARAM lparam;
}

/* Declaración de tokens */
%token INT_ BOOL_ TRUE_ FALSE_ RETURN_ READ_ PRINT_ IF_ ELSE_ FOR_
%token SWITCH_ LESS_ EQUAL_ GREATER_
%token AND_ OR_ IGUAL_ DIST_ MAYORIG_ MENORIG_ MAYOR_ MENOR_
%token ASIG_ MAS_ MENOS_ POR_ DIV_ NOT_
%token PARA_ PARC_ CORA_ CORC_ LLAVEA_ LLAVEC_ PCOMA_ COMA_

%token <cent> CTE_
%token <ident> ID_

%type <cent> programa listDecla decla declaFunc
%type <cent> tipoSimp const bloque expreOP expre expreLogic expreIgual
%type <cent> expreRel expreAd expreMul expreUna expreSufi paramAct listParamAct
%type <cent> opLogic opIgual opRel opAd opMul opUna
%type <lparam> paramForm listParamForm

%%

programa
    : {
        dvar = 0;
        niv = 0;
        cargaContexto(niv);
      }
      listDecla
      {
        if ($2 == 0)
            yyerror("El programa no tiene 'main'");
        else if ($2 > 1)
            yyerror("El programa tiene mas de un 'main'");
        if (verTdS)
            mostrarTdS();
      }
    ;

listDecla
    : decla           { $$ = $1; }
    | listDecla decla { $$ = $1 + $2; }
    ;

decla
    : declaVar  { $$ = 0; }
    | declaFunc { $$ = $1; }
    ;

declaVar
    : tipoSimp ID_ PCOMA_
      {
        if (!insTdS($2, VARIABLE, $1, niv, dvar, -1))
            yyerror("Identificador repetido");
        else
            dvar += TALLA_TIPO_SIMPLE;
      }
    | tipoSimp ID_ ASIG_ const PCOMA_
      {
        if ($1 != $4)
            yyerror("Error de tipos en la inicializacion de variables");
        if (!insTdS($2, VARIABLE, $1, niv, dvar, -1))
            yyerror("Identificador repetido");
        else
            dvar += TALLA_TIPO_SIMPLE;
      }
    | tipoSimp ID_ CORA_ CTE_ CORC_ PCOMA_
      {
        int numelem = $4;
        if ($4 <= 0) {
            yyerror("Talla inapropiada del array");
            numelem = 0;
        }
        int refe = insTdA($1, numelem);
        if (!insTdS($2, VARIABLE, T_ARRAY, niv, dvar, refe))
            yyerror("Identificador repetido");
        else
            dvar += numelem * TALLA_TIPO_SIMPLE;
      }
    ;

const
    : CTE_   { $$ = T_ENTERO; }
    | TRUE_  { $$ = T_LOGICO; }
    | FALSE_ { $$ = T_LOGICO; }
    ;

tipoSimp
    : INT_   { $$ = T_ENTERO; }
    | BOOL_  { $$ = T_LOGICO; }
    ;

declaFunc
    : tipoSimp ID_
      {
        niv++;
        cargaContexto(niv);
        $<cent>$ = dvar;
        dvar = 0;
      }
      PARA_ paramForm PARC_
      {
        $<cent>$ = insTdS($2, FUNCION, $1, niv - 1, 0, $5.ref);
        if (!$<cent>$)
            yyerror("Funcion repetida");
      }
      LLAVEA_ declaVarLocal listInst RETURN_ expre PCOMA_ LLAVEC_
      {
        if (!$<cent>7 || ($12 != T_ERROR && $1 != $12))
            yyerror("Error de tipos en el 'return'");
        if (verTdS)
            mostrarTdS();
        descargaContexto(niv);
        niv--;
        dvar = $<cent>3;
        $$ = (strcmp($2, "main") == 0) ? 1 : 0;
      }
    ;

paramForm
    : /* vacío */
      {
        $$.ref = insTdD(-1, T_VACIO);
        $$.talla = 0;
      }
    | listParamForm
      {
        $$ = $1;
      }
      ;

listParamForm
    : tipoSimp ID_
      {
        $$.ref = insTdD(-1, $1);
        $$.talla = TALLA_SEGENLACES + TALLA_TIPO_SIMPLE;
        if (!insTdS($2, PARAMETRO, $1, niv, -$$.talla, -1))
            yyerror("Identificador de parametro repetido");
      }
    | tipoSimp ID_ COMA_ listParamForm
      {
        $$.ref = insTdD($4.ref, $1);
        $$.talla = $4.talla + TALLA_TIPO_SIMPLE;
        if (!insTdS($2, PARAMETRO, $1, niv, -$$.talla, -1))
            yyerror("Identificador de parametro repetido");
      }
    ;

bloque
    : LLAVEA_ declaVarLocal listInst RETURN_ expre PCOMA_ LLAVEC_
      {
        INF inf = obtTdD(-1);
        if (inf.tipo == T_ERROR || ($5 != T_ERROR && inf.tipo != $5))
            yyerror("Error de tipos en el 'return'");
        $$ = $5;
      }
    ;

declaVarLocal
    : /* vacío */
    | declaVarLocal declaVar
    ;

listInst
    : /* vacío */
    | listInst inst
    ;

inst
    : LLAVEA_ listInst LLAVEC_
    | instExpre
    | instEntSal
    | instSelec
    | instIter
    | instSwitch
    ;

instSwitch
    : SWITCH_ ID_
      {
        SIMB sim = obtTdS($2);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ENTERO)
            yyerror("El identificador del 'SWITCH' debe ser de tipo entero");
      }
      LLAVEA_ Less Equal Greater LLAVEC_
    ;

Less
    : LESS_ inst
    ;

Equal
    : EQUAL_ inst
    ;

Greater
    : GREATER_ inst
    ;

instExpre
    : expre PCOMA_
    | PCOMA_
    ;

instEntSal
    : READ_ PARA_ ID_ PARC_ PCOMA_
      {
        SIMB sim = obtTdS($3);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ENTERO)
            yyerror("El argumento del 'read' debe ser de tipo entero");
      }
    | PRINT_ PARA_ expre PARC_ PCOMA_
      {
        if ($3 != T_ERROR && $3 != T_ENTERO)
            yyerror("La expresion del 'print' debe ser de tipo entero");
      }
      ;

instSelec
    : IF_ PARA_ expre PARC_
      {
        if ($3 != T_ERROR && $3 != T_LOGICO)
            yyerror("La expresion del 'if' debe ser de tipo logico");
      }
      inst ELSE_ inst
    ;

instIter
    : FOR_ PARA_ expreOP PCOMA_ expre PCOMA_ expreOP PARC_
      {
        if ($3 == T_ARRAY || $7 == T_ARRAY)
            yyerror("La 'expreOp' del 'for' debe ser de tipo simple");
        if ($5 != T_ERROR && $5 != T_LOGICO)
            yyerror("La expresion del 'for' debe ser de tipo logico");
      }
      inst
    ;

expreOP
    : /* vacío */ { $$ = T_VACIO; }
    | expre       { $$ = $1; }
    ;

expre
    : expreLogic
      { $$ = $1; }
    | ID_ ASIG_ expre
      {
        $$ = T_ERROR;
        SIMB sim = obtTdS($1);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if ($3 != T_ERROR) {
            if (sim.ref != -1)
                yyerror("Error de tipos en la 'instruccion de asignacion'");
            else if (!((sim.t == T_ENTERO && $3 == T_ENTERO) ||
                       (sim.t == T_LOGICO && $3 == T_LOGICO)))
                yyerror("Error de tipos en la 'instruccion de asignacion'");
            else
                $$ = $3;
        }
      }
    | ID_ CORA_ expre CORC_ ASIG_ expre
      {
        $$ = T_ERROR;
        SIMB sim = obtTdS($1);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ARRAY)
            yyerror("La variable debe ser de tipo 'array'");
        else {
            if ($3 != T_ERROR && $3 != T_ENTERO)
                yyerror("El indice del 'array' debe ser entero");
            DIM dim = obtTdA(sim.ref);
            if ($6 != T_ERROR) {
                if (dim.telem != $6)
                    yyerror("Error de tipos en la asignacion a un 'array'");
                else if ($3 == T_ENTERO)
                    $$ = dim.telem;
            }
        }
      }
    ;

expreLogic
    : expreIgual
      { $$ = $1; }
    | expreLogic opLogic expreIgual
      {
        $$ = T_ERROR;
        if ($1 != T_ERROR && $3 != T_ERROR) {
            if ($1 == T_LOGICO && $3 == T_LOGICO)
                $$ = T_LOGICO;
            else
                yyerror("Error de tipos en la 'expresion logica'");
        }
      }
    ;

expreIgual
    : expreRel
      { $$ = $1; }
    | expreIgual opIgual expreRel
      {
        $$ = T_ERROR;
        if ($1 != T_ERROR && $3 != T_ERROR) {
            if (($1 == T_ENTERO && $3 == T_ENTERO) ||
                ($1 == T_LOGICO && $3 == T_LOGICO))
                $$ = T_LOGICO;
            else
                yyerror("Error de tipos en la 'expresion de igualdad'");
        }
      }
    ;

expreRel
    : expreAd
      { $$ = $1; }
    | expreRel opRel expreAd
      {
        $$ = T_ERROR;
        if ($1 != T_ERROR && $3 != T_ERROR) {
            if ($1 == T_ENTERO && $3 == T_ENTERO)
                $$ = T_LOGICO;
            else
                yyerror("Error de tipos en la 'expresion relacional'");
        }
      }
    ;

expreAd
    : expreMul
      { $$ = $1; }
    | expreAd opAd expreMul
      {
        $$ = T_ERROR;
        if ($1 != T_ERROR && $3 != T_ERROR) {
            if ($1 == T_ENTERO && $3 == T_ENTERO)
                $$ = T_ENTERO;
            else
                yyerror("Error de tipos en la 'expresion aditiva'");
        }
      }
    ;

expreMul
    : expreUna
      { $$ = $1; }
    | expreMul opMul expreUna
      {
        $$ = T_ERROR;
        if ($1 != T_ERROR && $3 != T_ERROR) {
            if ($1 == T_ENTERO && $3 == T_ENTERO)
                $$ = T_ENTERO;
            else
                yyerror("Error de tipos en la 'expresion multiplicativa'");
        }
      }
    ;

expreUna
    : expreSufi
      { $$ = $1; }
    | opUna expreUna
      {
        $$ = T_ERROR;
        if ($2 != T_ERROR) {
            if ($1 == NOT_) {
                if ($2 == T_LOGICO)
                    $$ = T_LOGICO;
                else
                    yyerror("Error de tipos en la 'expresion unaria'");
            } else {
                if ($2 == T_ENTERO)
                    $$ = T_ENTERO;
                else
                    yyerror("Error de tipos en la 'expresion unaria'");
            }
        }
      }
    ;

expreSufi
    : const
      { $$ = $1; }
    | PARA_ expre PARC_
      { $$ = $2; }
    | ID_
      {
        $$ = T_ERROR;
        SIMB sim = obtTdS($1);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t == T_ARRAY || sim.ref != -1)
            yyerror("La variable debe ser de tipo simple");
        else
            $$ = sim.t;
      }
    | ID_ CORA_ expre CORC_
      {
        $$ = T_ERROR;
        SIMB sim = obtTdS($1);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t != T_ARRAY)
            yyerror("La variable debe ser de tipo 'array'");
        else {
            if ($3 != T_ERROR && $3 != T_ENTERO)
                yyerror("El indice del 'array' debe ser entero");
            else if ($3 == T_ENTERO) {
                DIM dim = obtTdA(sim.ref);
                $$ = dim.telem;
            }
        }
      }
    | ID_ PARA_ paramAct PARC_
      {
        $$ = T_ERROR;
        SIMB sim = obtTdS($1);
        if (sim.t == T_ERROR)
            yyerror("Objeto no declarado");
        else if (sim.t == T_ARRAY || sim.ref < 0)
            yyerror("El identificador no es una funcion");
        else if (!cmpDom(sim.ref, $3))
            yyerror("En el dominio de los parametros actuales");
        else
            $$ = sim.t;
      }
    ;

paramAct
    : /* vacío */
      { $$ = insTdD(-1, T_VACIO); }
    | listParamAct
      { $$ = $1; }
    ;

listParamAct
    : expre
      { $$ = insTdD(-1, $1); }
    | expre COMA_ listParamAct
      { $$ = insTdD($3, $1); }
    ;

opLogic
    : AND_     { $$ = AND_; }
    | OR_      { $$ = OR_; }
    ;

opIgual
    : IGUAL_   { $$ = IGUAL_; }
    | DIST_    { $$ = DIST_; }
    ;

opRel
    : MAYOR_   { $$ = MAYOR_; }
    | MENOR_   { $$ = MENOR_; }
    | MAYORIG_ { $$ = MAYORIG_; }
    ;
    | MENORIG_ { $$ = MENORIG_; }
    ;

opAd
    : MAS_     { $$ = MAS_; }
    | MENOS_   { $$ = MENOS_; }
    ;

opMul
    : POR_     { $$ = POR_; }
    | DIV_     { $$ = DIV_; }
    ;

opUna
    : MAS_     { $$ = MAS_; }
    | MENOS_   { $$ = MENOS_; }
    | NOT_     { $$ = NOT_; }
    ;

%%
