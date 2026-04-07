%{
    #include "lglo.tab.h"
    #include <stdlib.h>
    #include <string.h>
    
    void error(char *s);
    extern int yylineno;
%}

%option noyywrap
%option yylineno

/* ==================== DÉFINITIONS DES EXPRESSIONS RÉGULIÈRES ==================== */

/* Identifiant : lettre suivie de lettres, chiffres ou underscore */
identi       [a-zA-Z][a-zA-Z0-9_]*

/* Nombre : un ou plusieurs chiffres (entier) */
nombre       [0-9]+

/* Texte : chaîne entre guillemets doubles */
texte        \"[^\"]*\"

/* Commentaire sur une ligne (optionnel) */
commentaire  \/\/.*$

/* Espaces blancs */
blancs       [ \t\r]+

%%

/* ==================== RÈGLES DE L'ANALYSEUR LEXICAL ==================== */

/* --- MOTS-CLÉS --- */
"var"           return VAR;
"const"         return CONST;
"ent"           return ENT;
"dec"           return DEC;
"chic"          return CHIC;
"cara"          return CARA;
"prendre"       return PRENDRE;
"donner"        return DONNER;
"fn"            return FN;
"proc"          return PROC;
"retourne"      return RETOURNE;
"si"            return SI;
"sinonsi"       return SINONSI;
"sinon"         return SINON;
"tantque"       return TANTQUE;
"faire"         return FAIRE;
"pour"          return POUR;
"et"            return ET;
"ou"            return OU;
"non"           return NON;

/* --- OPÉRATEURS --- */
"<--"           return FLECHE;
"++"            return INCR_OP;
"--"            return DECR_OP;
"+="            return PLUSEQ;
"-="            return MINUSEQ;
"+"             return PLUS;
"-"             return MOINS;
"*"             return FOIS;
"/"             return DIV;
"<"             return INF;
">"             return SUP;
"<="            return INFEG;
">="            return SUPEG;
"=="            return EGAL;
"<>"            return DIFF;

/* --- SÉPARATEURS --- */
"#"             return DIEZE;
"{"             return ACCOUV;
"}"             return ACCFER;
"("             return PAROUV;
")"             return PARFER;
";"             return PVIRG;
","             return VIRG;

/* --- ÉLÉMENTS LEXICAUX --- */
{identi}        { yylval.string = strdup(yytext); return IDENTI; }
{nombre}        { yylval.nombre = atoi(yytext); return NOMBRE; }
{texte}         { yylval.string = strdup(yytext); return TEXTE; }

/* --- COMMENTAIRES ET ESPACES --- */
{commentaire}   /* Ignorer les commentaires */
{blancs}        /* Ignorer les espaces */
\n              /* Ignorer les retours à la ligne */

/* --- ERREUR LEXICALE --- */
.               { printf("Erreur lexicale : caractère '%s' non reconnu à la ligne %d\n", yytext, yylineno); }

%%

/* ==================== FONCTIONS ==================== */

void error(char *s) {
    printf("Erreur : %s\n", s);
}