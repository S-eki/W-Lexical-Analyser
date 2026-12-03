%{
#include <stdio.h>
#include "symboles.h"
%}

%option noyywrap
%option yylineno
%option nounput noinput

CHIFFRE     [0-9]
VARIABLE    _[a-zA-Z_$]*
FONCTION    [a-zA-Z][a-zA-Z_$]*

%%

"entier"    { return ENTIER; }
"si"        { return SI; }
"alors"     { return ALORS; }
"sinon"     { return SINON; }
"tantque"   { return TANTQUE; }
"faire"     { return FAIRE; }
"retour"    { return RETOUR; }
"lire"      { return LIRE; }
"ecrire"    { return ECRIRE; }

"+"         { return PLUS; }
"-"         { return MOINS; }
"*"         { return FOIS; }
"/"         { return DIVISION; }

"<"         { return INFERIEUR; }
"="         { return EGAL; }

"&"         { return ET; }
"|"         { return OU; }
"!"         { return NON; }

"("         { return PARENTHESE_OUVRANTE; }
")"         { return PARENTHESE_FERMANTE; }
"{"         { return ACCOLADE_OUVRANTE; }
"}"         { return ACCOLADE_FERMANTE; }
"["         { return CROCHET_OUVRANT; }
"]"         { return CROCHET_FERMANT; }
";"         { return POINT_VIRGULE; }
","         { return VIRGULE; }

{CHIFFRE}+  { return NOMBRE; }
{VARIABLE}  { return ID_VAR; }
{FONCTION}  { return ID_FCT; }

[ \t\r\n]+  { }

"#"[^\n]*   { }

<<EOF>>     { return FIN; }

.           {
                fprintf(stderr,
                    "Erreur lexicale ligne %d : %s\n",
                    yylineno, yytext);

                return ERREUR;
            }

%%
 
