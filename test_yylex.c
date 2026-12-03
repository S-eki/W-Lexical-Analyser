#include <stdio.h>
#include "symboles.h"

extern int yylex(void);
extern char *yytext;
extern FILE *yyin;

int main(int argc, char *argv[])
{
    int token;
    int erreurs = 0;

    if (argc != 2)
    {
        printf("Utilisation : test_yylex fichier.w\n");
        return 1;
    }

    yyin = fopen(argv[1], "r");

    if (yyin == NULL)
    {
        printf("Impossible d'ouvrir le fichier.\n");
        return 1;
    }

    printf("============================================\n");
    printf("       ANALYSEUR LEXICAL DU LANGAGE W\n");
    printf("============================================\n");

    printf("%-25s %-20s\n", "TOKEN", "VALEUR");
    printf("--------------------------------------------\n");

    while ((token = yylex()) != FIN)
    {
        printf("%-25s %-20s\n",
               nom_token(token), yytext);

        if (token == ERREUR)
        {
            erreurs++;
        }
    }

    printf("%-25s %-20s\n", nom_token(FIN), "-");

    printf("--------------------------------------------\n");
    printf("Nombre d'erreurs lexicales : %d\n", erreurs);

    fclose(yyin);

    return erreurs > 0 ? 1 : 0;
}