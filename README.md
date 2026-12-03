# Analyseur lexical du langage W

![Langage](https://img.shields.io/badge/Langage-C-blue)
![Outil](https://img.shields.io/badge/Outil-Flex-orange)
![Plateforme](https://img.shields.io/badge/Plateforme-Windows-blue)
![Statut](https://img.shields.io/badge/Statut-Fonctionnel-green)



# 1. Présentation du projet

Ce projet est réalisé dans le cadre du TP1 du cours de compilation à l'Université de Kinshasa (UNIKIN).

Il consiste à concevoir et à implémenter un analyseur lexical pour le langage W, un langage de programmation minimaliste inspiré du langage C.

L'analyseur lexical représente la première phase de la compilation. Son rôle est de lire un programme source, de reconnaître ses différents éléments et de les transformer en unités lexicales appelées tokens.

# 2. Objectifs

- Comprendre les principes fondamentaux de la compilation.
- Développer un analyseur lexical avec Flex.
- Utiliser les expressions régulières.
- Reconnaître et classifier les unités lexicales.
- Détecter les erreurs lexicales.
- Préparer les prochaines phases de la compilation.

# 3. Fonctionnalités

L'analyseur lexical prend en charge :

- Les mots-clés : "si", "alors", "sinon", "tantque", "faire", "entier", "retour", "lire", "ecrire".
- Les nombres entiers.
- Les identificateurs de variables.
- Les identificateurs de fonctions.
- Les opérateurs arithmétiques : "+", "-", "*", "/".
- Les opérateurs de comparaison : "<", "=".
- Les opérateurs logiques : "&", "|", "!".
- Les symboles de délimitation.
- La suppression des espaces et des tabulations.
- La suppression des commentaires commençant par "#".
- La détection des erreurs lexicales avec indication du numéro de ligne.
- La détection de la fin du fichier.

# 4. Technologies utilisées

| Technologie | Utilisation |
| --- | --- |
| C | Langage de programmation |
| Flex | Génération de l'analyseur lexical |
| GCC | Compilation du code C |
| MSYS2 | Environnement de développement |
| VS Code | Éditeur de code |
| GitHub | Hébergement du projet |

# 5. Architecture du projet

| Fichier | Description |
| --- | --- |
| `analyseur_lexical.flex` | Contient les expressions régulières et les règles de reconnaissance lexicale. |
| `symboles.h` | Définit les constantes symboliques représentant les unités lexicales. |
| `util.c` | Associe les codes numériques aux noms des tokens. |
| `test_yylex.c` | Programme principal permettant de tester la fonction yylex(). |
| `programme.w` | Contient le programme source écrit dans le langage W. |
| `.gitignore` | Exclut les fichiers générés automatiquement lors de la compilation. |
| `README.md` | Présente le projet et explique son installation et son utilisation. |

# 6. Fonctionnement de l'analyseur lexical

        Programme source W
                 |
                 v
          Analyseur lexical
              yylex()
                 |
                 v
      Reconnaissance des tokens
                 |
                 v
       Affichage des résultats

Trois éléments fondamentaux interviennent dans le fonctionnement de l'analyseur :

- "yylex()" : reconnaît et retourne la prochaine unité lexicale.
- "yytext" : contient le texte de l'unité lexicale reconnue.
- "yyin" : représente le flux du fichier source à analyser.

La fonction "yylex()" est générée automatiquement par Flex.

# 7. Installation et configuration

Avant d'utiliser le projet, il est nécessaire d'installer les outils suivants sur votre ordinateur Windows.

## 7.1. Installer Visual Studio Code

Télécharger et installer Visual Studio Code :

https://code.visualstudio.com/

## 7.2. Installer WinFlexBison

Télécharger WinFlexBison :

https://github.com/lexxmark/winflexbison/releases

1. Télécharger l'archive ZIP.
2. Décompresser l'archive.
3. Placer les fichiers dans un dossier, par exemple "C:\flex".
4. Ajouter le chemin "C:\flex" dans la variable d'environnement "Path" de Windows.
5. Redémarrer le terminal.

Vérifier l'installation :

win_flex --version

## 7.3. Installer MSYS2 et GCC

Télécharger et installer MSYS2 :

https://www.msys2.org/

Ouvrir le terminal MSYS2 UCRT64 et exécuter :

pacman -Syu

Si un redémarrage du terminal est demandé, le fermer, le rouvrir et relancer la commande.

Installer ensuite GCC :

pacman -S mingw-w64-ucrt-x86_64-gcc

Ajouter le chemin suivant dans la variable d'environnement "Path" de Windows :

C:\msys64\ucrt64\bin

Ce chemin suppose que MSYS2 a été installé dans son dossier habituel.

Redémarrer Visual Studio Code et vérifier l'installation :

gcc --version

Si les versions de Flex et GCC s'affichent correctement, l'environnement est prêt.

# 8. Télécharger le projet

Pour récupérer le projet depuis GitHub :

1. Ouvrir le repository GitHub du projet.
2. Cliquer sur le bouton vert Code.
3. Sélectionner Download ZIP.
4. Décompresser le fichier téléchargé.
5. Ouvrir le dossier du projet dans Visual Studio Code.
6. Ouvrir un nouveau terminal PowerShell dans VS Code.

Il est également possible de cloner le repository avec Git :

git clone ADRESSE_DU_REPOSITORY

Remplacer "ADRESSE_DU_REPOSITORY" par l'adresse HTTPS du dépôt, disponible sous le bouton Code.

# 9. Compilation du projet

Toutes les commandes suivantes doivent être exécutées depuis le dossier contenant les fichiers du projet.

## Étape 1 : Générer l'analyseur lexical

win_flex -o analyseur_lexical.c analyseur_lexical.flex

Cette commande génère automatiquement le fichier "analyseur_lexical.c", contenant notamment la fonction "yylex()".

## Étape 2 : Compiler l'analyseur lexical

gcc -c analyseur_lexical.c

Cette commande génère le fichier objet "analyseur_lexical.o".

## Étape 3 : Compiler les fonctions utilitaires

gcc -c util.c

Cette commande génère le fichier objet "util.o".

## Étape 4 : Effectuer l'édition des liens

gcc -o test_yylex.exe test_yylex.c analyseur_lexical.o util.o

Cette commande génère le programme exécutable "test_yylex.exe".

Résultat de la compilation

Après une compilation réussie, les fichiers suivants seront générés :

analyseur_lexical.c
analyseur_lexical.o
util.o
test_yylex.exe

Ces fichiers ne sont pas directement fournis dans le repository, car ils sont générés automatiquement.

# 10. Exécution du programme

Pour analyser le fichier "programme.w", exécuter :

.\test_yylex.exe programme.w

Le programme affichera les unités lexicales reconnues ainsi que leurs valeurs.

# 11. Exemple d'utilisation

Programme source

Dans le fichier "programme.w", écrire :

# Exemple de programme W

main()
entier _a;
{
    _a = 25 + 10;
    ecrire(_a);
}

Résultat attendu

TOKEN                     VALEUR
--------------------------------------------
ID_FCT                    main
PARENTHESE_OUVRANTE       (
PARENTHESE_FERMANTE       )
ENTIER                    entier
ID_VAR                    _a
POINT_VIRGULE             ;
ACCOLADE_OUVRANTE         {
ID_VAR                    _a
EGAL                      =
NOMBRE                    25
PLUS                      +
NOMBRE                    10
POINT_VIRGULE             ;
ECRIRE                    ecrire
PARENTHESE_OUVRANTE       (
ID_VAR                    _a
PARENTHESE_FERMANTE       )
POINT_VIRGULE             ;
ACCOLADE_FERMANTE         }
FIN                       -
--------------------------------------------
Nombre d'erreurs lexicales : 0

Le commentaire, les espaces et les retours à la ligne sont automatiquement ignorés.

# 12. Comment effectuer d'autres tests ?

Il n'est pas nécessaire de recompiler le projet chaque fois que vous souhaitez tester un nouveau programme.

Il suffit de modifier le contenu du fichier "programme.w", d'enregistrer les modifications et d'exécuter :

.\test_yylex.exe programme.w

Vous pouvez également créer un nouveau fichier, par exemple "test.w", puis exécuter :

.\test_yylex.exe test.w

### Tests proposés

| Entrée | Résultat attendu |
| --- | --- |
| `465` | NOMBRE |
| `_variable` | ID_VAR |
| `addition` | ID_FCT |
| `tantque` | TANTQUE |
| `25+10` | NOMBRE, PLUS, NOMBRE |
| `si` | SI |
| `Si` | ID_FCT |
| `# commentaire` | Ignoré |
| `@` | ERREUR |
| Fichier vide | FIN |

### Quand faut-il recompiler ?

| Fichier modifié | Recompilation nécessaire |
| --- | --- |
| `programme.w` | Non |
| `analyseur_lexical.flex` | Oui, avec régénération Flex |
| `symboles.h` | Oui |
| `util.c` | Oui |
| `test_yylex.c` | Oui |
| `README.md` | Non |

# 13. Gestion des erreurs lexicales

L'analyseur est capable de détecter les caractères qui ne font pas partie du vocabulaire du langage W.

Par exemple :

_a = 25 @ 10;

Le caractère "@" sera signalé comme une erreur lexicale.

Erreur lexicale ligne 1 : @

Le programme affiche également le nombre total d'erreurs lexicales détectées.

# 14. Limites et conventions retenues

Ce projet concerne uniquement l'analyse lexicale. Il ne vérifie pas encore la structure syntaxique ni la cohérence sémantique des programmes.

En raison de certaines ambiguïtés présentes dans l'énoncé du TP, les conventions suivantes ont été retenues :

- Le langage étudié est désigné par W.
- Les noms de variables commencent par "_".
- Les noms de fonctions commencent par une lettre.
- Le langage est sensible à la casse.

Les fichiers "symboles.h", "util.c" et "test_yylex.c" ont été développés dans le cadre de cette implémentation, en l'absence des fichiers complémentaires mentionnés dans l'énoncé.

# 15. Perspectives

Ce projet constitue la première étape du développement d'un compilateur.

Les prochaines évolutions envisagées sont :

- [x] Analyse lexicale.
- [ ] Analyse syntaxique.
- [ ] Analyse sémantique.
- [ ] Construction d'un arbre syntaxique abstrait.
- [ ] Génération du code intermédiaire.
- [ ] Génération du code cible.

# 16. Contribution

Les suggestions, corrections et propositions d'amélioration sont les bienvenues.

Les utilisateurs peuvent signaler un problème dans la section Issues du repository GitHub ou proposer une amélioration à travers une Pull Request.

---

Université : Université de Kinshasa (UNIKIN)

Filière : Informatique — Mathématiques et Informatique

Cours : Compilation

Projet : TP1 — Analyse lexicale

Année académique : 2026-2027

Projet réalisé à des fins académiques et pédagogiques.
