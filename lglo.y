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
    | INST DIEZE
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
     | BREAK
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
        | VAR TYPE IDENTI FLECHE EXPR
        | VAR TYPE IDENTI FLECHE TEXTE
        | VAR TYPE IDENTI FLECHE CARACTERE
        ;

DEC_CST : CONST TYPE IDENTI FLECHE EXPR
        | CONST TYPE IDENTI FLECHE TEXTE
        | CONST TYPE IDENTI FLECHE CARACTERE
        ;

/* ==================== AFFECTATION ==================== */

AFFECT : IDENTI FLECHE EXPR
       | IDENTI FLECHE TEXTE
       | IDENTI FLECHE CARACTERE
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
       ;

AFFICHAGE : DONNER PAROUV EXPR PARFER
          | DONNER PAROUV TEXTE PARFER
          | DONNER PAROUV CARACTERE PARFER
          ;

/* ==================== INCRÉMENTATION/DÉCRÉMENTATION ==================== */

INCR : IDENTI INCR_OP
     | IDENTI PLUSEQ EXPR
     ;

DECR : IDENTI DECR_OP
     | IDENTI MINUSEQ EXPR
     ;

/* ==================== STRUCTURE CONDITIONNELLE ==================== */

STRUCT_COND : SI PAROUV COND PARFER ACCOUV BLOC ACCFER SINON_SUITE
            ;

SINON_SUITE : SINONSI PAROUV COND PARFER ACCOUV BLOC ACCFER SINON_SUITE
            | SINON ACCOUV BLOC ACCFER
            |
            ;

/* ==================== STRUCTURES RÉPÉTITIVES ==================== */

STRUCT_REP : TANTQUE PAROUV COND PARFER ACCOUV BLOC ACCFER
           | FAIRE ACCOUV BLOC ACCFER TANTQUE PAROUV COND PARFER DIEZE
           | POUR PAROUV POUR_SYN PARFER ACCOUV BLOC ACCFER
           ;

POUR_SYN : DEC_VAR PVIRG COND PVIRG POUR_INCR
         ;

POUR_INCR : INCR
          | DECR
          ;

/* ==================== FONCTIONS ET PROCÉDURES ==================== */

FONCTION : FN TYPE IDENTI PAROUV PARAMS PARFER ACCOUV BLOC RETOURNE EXPR DIEZE ACCFER
         ;

PROCEDURE : PROC IDENTI PAROUV PARAMS PARFER ACCOUV BLOC ACCFER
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
    fprintf(stderr, "Erreur syntaxique a la ligne %d : %s\n", yylineno, s);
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
    
    printf("Analyse du programme LGLo\n");
    yyparse();
    
    if (nb_erreurs == 0) {
        printf("Succes - aucune erreur\n");
    } else {
        printf("Echec - %d erreur(s)\n", nb_erreurs);
    }
    
    return 0;
}