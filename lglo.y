%{
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    
    extern int yylineno;
    extern char* yytext;
    extern FILE* yyin;
    
    void yyerror(const char* s);
    int yylex(void);
    
    /* Pour compter les erreurs */
    int nb_erreurs = 0;
%}

/* ==================== DÉFINITIONS DES TYPES POUR yylval ==================== */
%union {
    int nombre;
    char* string;
}

/* ==================== DÉCLARATION DES TOKENS ==================== */
/* Mots-clés */
%token VAR CONST ENT DEC CHIC CARA
%token PRENDRE DONNER
%token FN PROC RETOURNE
%token SI SINONSI SINON
%token TANTQUE FAIRE POUR
%token ET OU NON

/* Opérateurs d'affectation */
%token FLECHE

/* Opérateurs arithmétiques */
%token PLUS MOINS FOIS DIV
%token INCR_OP DECR_OP PLUSEQ MINUSEQ

/* Opérateurs de comparaison */
%token INF SUP INFEG SUPEG EGAL DIFF

/* Séparateurs */
%token DIEZE ACCOUV ACCFER PAROUV PARFER PVIRG VIRG

/* Éléments lexicaux */
%token <string> IDENTI
%token <nombre> NOMBRE
%token <string> TEXTE

/* ==================== DÉCLARATION DES NON-TERMINAUX AVEC LEUR TYPE ==================== */
%type <nombre> EXPR TERM FACTEUR
%type <string> TYPE

/* ==================== PRÉSÉANCES ET ASSOCIATIVITÉS ==================== */
%left ET OU
%left EGAL DIFF INF SUP INFEG SUPEG
%left PLUS MOINS
%left FOIS DIV
%nonassoc UMINUS
%nonassoc NON

%start AXI

%%

/* ==================== RÈGLES DE PRODUCTION ==================== */

/* 1. AXIOME ET SÉQUENCES D'INSTRUCTIONS */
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

/* Instructions terminées par # */
INST : DEC_VAR
     | DEC_CST
     | AFFECT
     | SAISIE
     | AFFICHAGE
     | INCR
     | DECR
     | IDENTI PAROUV ARGS PARFER      /* appel de procédure */
     ;

/* Bloc d'instructions (sans imbrication de fonctions/procédures) */
BLOC : INST DIEZE BLOC
     | INST DIEZE
     | STRUCT_COND BLOC
     | STRUCT_COND
     | STRUCT_REP BLOC
     | STRUCT_REP
     ;

/* 2. TYPES PRIMITIFS */
TYPE : ENT     { $$ = "entier"; }
     | DEC     { $$ = "decimal"; }
     | CHIC    { $$ = "chaine"; }
     | CARA    { $$ = "caractere"; }
     ;

/* 3. DÉCLARATIONS */
DEC_VAR : VAR TYPE IDENTI
        | VAR TYPE IDENTI FLECHE EXPR
        | VAR TYPE IDENTI FLECHE TEXTE
        ;

DEC_CST : CONST TYPE IDENTI FLECHE EXPR
        | CONST TYPE IDENTI FLECHE TEXTE
        ;

/* 4. AFFECTATION */
AFFECT : IDENTI FLECHE EXPR
       | IDENTI FLECHE TEXTE
       ;

/* 5. EXPRESSIONS ARITHMÉTIQUES (sans récursion gauche) */
EXPR : TERM EXPR_SUITE
     ;

EXPR_SUITE : PLUS TERM EXPR_SUITE
           | MOINS TERM EXPR_SUITE
           | /* epsilon */
           ;

TERM : FACTEUR TERM_SUITE
     ;

TERM_SUITE : FOIS FACTEUR TERM_SUITE
           | DIV FACTEUR TERM_SUITE
           | /* epsilon */
           ;

FACTEUR : IDENTI
        | NOMBRE
        | MOINS FACTEUR %prec UMINUS    /* négation unaire */
        | PAROUV EXPR PARFER
        | IDENTI PAROUV ARGS PARFER     /* appel de fonction */
        ;

/* 6. CONDITIONS LOGIQUES */
COND_BASE : EXPR INF EXPR
          | EXPR SUP EXPR
          | EXPR INFEG EXPR
          | EXPR SUPEG EXPR
          | EXPR EGAL EXPR
          | EXPR DIFF EXPR
          ;

CONDITION : COND_BASE COND_SUITE
          | NON CONDITION %prec NON
          | PAROUV CONDITION PARFER COND_SUITE
          ;

COND_SUITE : ET CONDITION
           | OU CONDITION
           | /* epsilon */
           ;

/* 7. ENTRÉES / SORTIES */
SAISIE : PRENDRE PAROUV IDENTI PARFER
       ;

AFFICHAGE : DONNER PAROUV EXPR PARFER
          | DONNER PAROUV TEXTE PARFER
          ;

/* 8. INCRÉMENTATION / DÉCRÉMENTATION */
INCR : IDENTI INCR_OP
     | IDENTI PLUSEQ EXPR
     ;

DECR : IDENTI DECR_OP
     | IDENTI MINUSEQ EXPR
     ;

/* 9. STRUCTURE CONDITIONNELLE (si / sinonsi / sinon) */
STRUCT_COND : SI PAROUV CONDITION PARFER ACCOUV BLOC ACCFER SINON_SUITE
            ;

SINON_SUITE : SINONSI PAROUV CONDITION PARFER ACCOUV BLOC ACCFER SINON_SUITE
            | SINON ACCOUV BLOC ACCFER
            | /* epsilon */
            ;

/* 10. STRUCTURES RÉPÉTITIVES */
STRUCT_REP : TANTQUE PAROUV CONDITION PARFER ACCOUV BLOC ACCFER
           | FAIRE ACCOUV BLOC ACCFER TANTQUE PAROUV CONDITION PARFER DIEZE
           | POUR PAROUV POUR_SYN PARFER ACCOUV BLOC ACCFER
           ;

POUR_SYN : DEC_VAR PVIRG CONDITION PVIRG POUR_INCR
         ;

POUR_INCR : INCR
          | DECR
          ;

/* 11. FONCTIONS ET PROCÉDURES */
FONCTION : FN TYPE IDENTI PAROUV PARAMS PARFER ACCOUV BLOC RETOURNE EXPR DIEZE ACCFER
         ;

PROCEDURE : PROC IDENTI PAROUV PARAMS PARFER ACCOUV BLOC ACCFER
          ;

/* Paramètres formels */
PARAMS : LISTE_PARAMS
       | /* epsilon */
       ;

LISTE_PARAMS : TYPE IDENTI
             | TYPE IDENTI VIRG LISTE_PARAMS
             ;

/* Arguments effectifs */
ARGS : LISTE_ARGS
     | /* epsilon */
     ;

LISTE_ARGS : EXPR
           | EXPR VIRG LISTE_ARGS
           ;

%%

/* ==================== FONCTIONS ==================== */

void yyerror(const char* s) {
    nb_erreurs++;
    fprintf(stderr, "Erreur syntaxique à la ligne %d : %s (près de '%s')\n", 
            yylineno, s, yytext);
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
    
    printf("=== Début de l'analyse du programme LGLo ===\n");
    yyparse();
    
    if (nb_erreurs == 0) {
        printf("=== Analyse terminée avec succès (aucune erreur) ===\n");
    } else {
        printf("=== Analyse terminée avec %d erreur(s) ===\n", nb_erreurs);
    }
    
    return 0;
}