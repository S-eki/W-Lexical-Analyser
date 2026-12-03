Analyseur lexical du langage W

Présentation

Ce projet est réalisé dans le cadre du TP1 du cours de compilation.

Il consiste à développer un analyseur lexical capable de reconnaître les unités lexicales du langage W.

Technologies utilisées

- Langage C
- Flex
- GCC
- MSYS2

Fonctionnalités

- Reconnaissance des mots-clés.
- Reconnaissance des variables et des fonctions.
- Reconnaissance des nombres et des opérateurs.
- Gestion des commentaires et des espaces.
- Détection des erreurs lexicales.

Compilation

win_flex -o analyseur_lexical.c analyseur_lexical.flex
gcc -c analyseur_lexical.c
gcc -c util.c
gcc -o test_yylex.exe test_yylex.c analyseur_lexical.o util.o

Exécution

.\test_yylex.exe programme.w

Exemple

Entrée :

_a = 25 + 10;

Résultat :

ID_VAR          _a
EGAL            =
NOMBRE          25
PLUS            +
NOMBRE          10
POINT_VIRGULE   ;
FIN             -

Remarque

Les constantes symboliques et les fichiers utilitaires ont été créés par nos soins en l'absence des fichiers complémentaires du TP.

Évolution du projet

La prochaine étape sera l'analyse syntaxique.