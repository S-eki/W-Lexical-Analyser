#include "symboles.h"

const char *nom_token(int token)
{
    switch (token)
    {
        case FIN:
            return "FIN";

        case POINT_VIRGULE:
            return "POINT_VIRGULE";

        case VIRGULE:
            return "VIRGULE";

        case PARENTHESE_OUVRANTE:
            return "PARENTHESE_OUVRANTE";

        case PARENTHESE_FERMANTE:
            return "PARENTHESE_FERMANTE";

        case ACCOLADE_OUVRANTE:
            return "ACCOLADE_OUVRANTE";

        case ACCOLADE_FERMANTE:
            return "ACCOLADE_FERMANTE";

        case CROCHET_OUVRANT:
            return "CROCHET_OUVRANT";

        case CROCHET_FERMANT:
            return "CROCHET_FERMANT";

        case PLUS:
            return "PLUS";

        case MOINS:
            return "MOINS";

        case FOIS:
            return "FOIS";

        case DIVISION:
            return "DIVISION";

        case INFERIEUR:
            return "INFERIEUR";

        case EGAL:
            return "EGAL";

        case ET:
            return "ET";

        case OU:
            return "OU";

        case NON:
            return "NON";

        case SI:
            return "SI";

        case ALORS:
            return "ALORS";

        case SINON:
            return "SINON";

        case TANTQUE:
            return "TANTQUE";

        case FAIRE:
            return "FAIRE";

        case RETOUR:
            return "RETOUR";

        case ENTIER:
            return "ENTIER";

        case LIRE:
            return "LIRE";

        case ECRIRE:
            return "ECRIRE";

        case ID_VAR:
            return "ID_VAR";

        case ID_FCT:
            return "ID_FCT";

        case NOMBRE:
            return "NOMBRE";

        case ERREUR:
            return "ERREUR";

        default:
            return "INCONNU";
    }
}