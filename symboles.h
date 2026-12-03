#ifndef SYMBOLES_H
#define SYMBOLES_H

#define FIN 0

/* Symboles simples */
#define POINT_VIRGULE 1
#define VIRGULE 2
#define PARENTHESE_OUVRANTE 3
#define PARENTHESE_FERMANTE 4
#define ACCOLADE_OUVRANTE 5
#define ACCOLADE_FERMANTE 6
#define CROCHET_OUVRANT 7
#define CROCHET_FERMANT 8

/* Operateurs arithmetiques */
#define PLUS 9
#define MOINS 10
#define FOIS 11
#define DIVISION 12

/* Operateurs de comparaison */
#define INFERIEUR 13
#define EGAL 14

/* Operateurs logiques */
#define ET 15
#define OU 16
#define NON 17

/* Mots-cles */
#define SI 18
#define ALORS 19
#define TANTQUE 20
#define SINON 21
#define FAIRE 22
#define RETOUR 23
#define ENTIER 24
#define LIRE 25
#define ECRIRE 26

/* Classes ouvertes */
#define ID_VAR 27
#define ID_FCT 28
#define NOMBRE 29

/* Erreur lexicale */
#define ERREUR 30

const char *nom_token(int token);

#endif