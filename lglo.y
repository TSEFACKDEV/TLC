%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylineno;
extern char* yytext;
extern FILE* yyin;

void yyerror(const char* s);
int yylex(void);

int nb_erreurs = 0;
%}

%union {
    int nombre;
    double decimal;
    char caractere;
    char* string;
}

/* --- Mots-clés --- */
%token VAR CONST ENT DEC CHIC CARA
%token PRENDRE DONNER
%token FN PROC RETOURNE
%token SI SINONSI SINON
%token TANTQUE FAIRE POUR
%token ET OU NON
%token BREAK TRUE FALSE

/* --- Opérateurs --- */
%token FLECHE
%token PLUS MOINS FOIS DIV
%token INCR_OP DECR_OP PLUSEQ MINUSEQ
%token INF SUP INFEG SUPEG EGAL DIFF

/* --- Séparateurs --- */
%token DIEZE ACCOUV ACCFER PAROUV PARFER PVIRG VIRG

/* --- Éléments lexicaux --- */
%token <string> IDENTI
%token <nombre> NOMBRE
%token <decimal> NOMBRE_DECIMAL
%token <string> TEXTE
%token <caractere> CARACTERE

/* --- Précédence des opérateurs --- */
%left ET OU
%left EGAL DIFF INF SUP INFEG SUPEG
%left PLUS MOINS
%left FOIS DIV
%nonassoc UMINUS
%nonassoc NON

%start AXI

%%

/* ==================== 1. AXIOME ==================== */

AXI : INST DIEZE AXI
    {
        printf("=== Instruction validee ===\n");
    }
    | INST DIEZE
    {
        printf("=== Instruction validee ===\n");
    }
    | STRUCT_COND AXI
    | STRUCT_COND
    | STRUCT_REP AXI
    | STRUCT_REP
    | FONCTION AXI
    | FONCTION
    | PROCEDURE AXI
    | PROCEDURE
    ;

/* ==================== INSTRUCTIONS ==================== */

INST : DEC_VAR
     | DEC_CST
     | AFFECT
     | SAISIE
     | AFFICHAGE
     | INCR
     | DECR
     | IDENTI PAROUV ARGS PARFER
     {
         printf("*** Appel de procedure: %s ***\n\n", $1);
     }
     | BREAK
     {
         printf("*** Instruction BREAK ***\n\n");
     }
     ;

/* ==================== BLOC ==================== */

BLOC : INST DIEZE BLOC
     | INST DIEZE
     | STRUCT_COND BLOC
     | STRUCT_COND
     | STRUCT_REP BLOC
     | STRUCT_REP
     ;

/* ==================== TYPES ==================== */

TYPE : ENT
     | DEC
     | CHIC
     | CARA
     ;

/* ==================== DÉCLARATIONS ==================== */

DEC_VAR : VAR TYPE IDENTI
        {
            printf("*** Declaration de variable: %s (sans initialisation) ***\n\n", $3);
        }
        | VAR TYPE IDENTI FLECHE EXPR
        {
            printf("*** Declaration de variable: %s avec initialisation ***\n\n", $3);
        }
        | VAR TYPE IDENTI FLECHE TEXTE
        {
            printf("*** Declaration de variable: %s avec texte ***\n\n", $3);
        }
        | VAR TYPE IDENTI FLECHE CARACTERE
        {
            printf("*** Declaration de variable: %s avec caractere ***\n\n", $3);
        }
        ;

DEC_CST : CONST TYPE IDENTI FLECHE EXPR
        {
            printf("*** Declaration de constante: %s ***\n\n", $3);
        }
        | CONST TYPE IDENTI FLECHE TEXTE
        {
            printf("*** Declaration de constante: %s ***\n\n", $3);
        }
        | CONST TYPE IDENTI FLECHE CARACTERE
        {
            printf("*** Declaration de constante: %s ***\n\n", $3);
        }
        ;

/* ==================== AFFECTATION ==================== */

AFFECT : IDENTI FLECHE EXPR
       {
           printf("*** Affectation: %s = expression ***\n\n", $1);
       }
       | IDENTI FLECHE TEXTE
       {
           printf("*** Affectation: %s = texte ***\n\n", $1);
       }
       | IDENTI FLECHE CARACTERE
       {
           printf("*** Affectation: %s = caractere ***\n\n", $1);
       }
       ;

/* ==================== EXPRESSIONS ==================== */

EXPR : EXPR PLUS TERM
     | EXPR MOINS TERM
     | TERM
     ;

TERM : TERM FOIS FACTEUR
     | TERM DIV FACTEUR
     | FACTEUR
     ;

FACTEUR : IDENTI
        | NOMBRE
        | NOMBRE_DECIMAL
        | TRUE
        | FALSE
        | MOINS FACTEUR %prec UMINUS
        | PAROUV EXPR PARFER
        | IDENTI PAROUV ARGS PARFER
        ;

/* ==================== CONDITIONS ==================== */

COND : COND ET COND
     | COND OU COND
     | PAROUV COND PARFER
     | NON COND %prec NON
     | TRUE
     | FALSE
     | EXPR INF EXPR
     | EXPR SUP EXPR
     | EXPR INFEG EXPR
     | EXPR SUPEG EXPR
     | EXPR EGAL EXPR
     | EXPR DIFF EXPR
     ;

/* ==================== ENTRÉES/SORTIES ==================== */

SAISIE : PRENDRE PAROUV IDENTI PARFER
       {
           printf("*** SAISIE: prendre(%s) ***\n\n", $3);
       }
       ;

AFFICHAGE : DONNER PAROUV EXPR PARFER
          {
              printf("*** AFFICHAGE: donner(expression) ***\n\n");
          }
          | DONNER PAROUV TEXTE PARFER
          {
              printf("*** AFFICHAGE: donner(texte) ***\n\n");
          }
          | DONNER PAROUV CARACTERE PARFER
          {
              printf("*** AFFICHAGE: donner(caractere) ***\n\n");
          }
          ;

/* ==================== INCRÉMENTATION/DÉCRÉMENTATION ==================== */

INCR : IDENTI INCR_OP
     {
         printf("*** INCREMENTATION: %s++ ***\n\n", $1);
     }
     | IDENTI PLUSEQ EXPR
     {
         printf("*** INCREMENTATION: %s += expression ***\n\n", $1);
     }
     ;

DECR : IDENTI DECR_OP
     {
         printf("*** DECREMENTATION: %s-- ***\n\n", $1);
     }
     | IDENTI MINUSEQ EXPR
     {
         printf("*** DECREMENTATION: %s -= expression ***\n\n", $1);
     }
     ;

/* ==================== STRUCTURE CONDITIONNELLE ==================== */

STRUCT_COND : SI PAROUV COND PARFER ACCOUV BLOC ACCFER SINON_SUITE
            {
                printf("*** STRUCTURE CONDITIONNELLE SI ***\n\n");
            }
            ;

SINON_SUITE : SINONSI PAROUV COND PARFER ACCOUV BLOC ACCFER SINON_SUITE
            | SINON ACCOUV BLOC ACCFER
            {
                printf("*** Bloc SINON ***\n\n");
            }
            |
            ;

/* ==================== STRUCTURES RÉPÉTITIVES ==================== */

STRUCT_REP : TANTQUE PAROUV COND PARFER ACCOUV BLOC ACCFER
           {
               printf("*** BOUCLE TANTQUE ***\n\n");
           }
           | FAIRE ACCOUV BLOC ACCFER TANTQUE PAROUV COND PARFER DIEZE
           {
               printf("*** BOUCLE FAIRE...TANTQUE ***\n\n");
           }
           | POUR PAROUV POUR_SYN PARFER ACCOUV BLOC ACCFER
           {
               printf("*** BOUCLE POUR ***\n\n");
           }
           ;

POUR_SYN : DEC_VAR PVIRG COND PVIRG POUR_INCR
         ;

POUR_INCR : INCR
          | DECR
          ;

/* ==================== FONCTIONS ET PROCÉDURES ==================== */

FONCTION : FN TYPE IDENTI PAROUV PARAMS PARFER ACCOUV BLOC RETOURNE EXPR DIEZE ACCFER
         {
             printf("*** FONCTION: %s ***\n\n", $3);
         }
         ;

PROCEDURE : PROC IDENTI PAROUV PARAMS PARFER ACCOUV BLOC ACCFER
          {
              printf("*** PROCEDURE: %s ***\n\n", $2);
          }
          ;

/* ==================== PARAMÈTRES ET ARGUMENTS ==================== */

PARAMS : LISTE_PARAMS
       |
       ;

LISTE_PARAMS : TYPE IDENTI
             | TYPE IDENTI VIRG LISTE_PARAMS
             ;

ARGS : LISTE_ARGS
     |
     ;

LISTE_ARGS : EXPR
           | EXPR VIRG LISTE_ARGS
           ;

%%

void yyerror(const char* s) {
    nb_erreurs++;
    fprintf(stderr, "ERREUR SYNTAXIQUE a la ligne %d : %s (pres de '%s')\n", yylineno, s, yytext);
}

int main(int argc, char** argv) {
    if (argc > 1) {
        FILE* f = fopen(argv[1], "r");
        if (!f) {
            fprintf(stderr, "Impossible d'ouvrir le fichier %s\n", argv[1]);
            return 1;
        }
        yyin = f;
    } else {
        yyin = stdin;
    }
    
    printf("\n========== DEBUT DE L'ANALYSE ==========\n\n");
    yyparse();
    
    printf("\n========== RESULTAT DE L'ANALYSE ==========\n\n");
    if (nb_erreurs == 0) {
        printf("SUCCES - Aucune erreur detectee\n\n");
    } else {
        printf("ECHEC - %d erreur(s) detectee(s)\n", nb_erreurs);
    }
    
    return 0;
}