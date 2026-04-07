%{
#include "lglo.tab.h"
#include <stdlib.h>
#include <string.h>

void error(char *s);
extern int yylineno;
%}

%option noyywrap
%option yylineno

identi [a-zA-Z][a-zA-Z0-9_]*
entier [0-9]+
decimal [0-9]+\.[0-9]+
texte \"[^\"]*\"
caractere \'[^\']*\'
commentaireLigne "//".*
commentaireBloc "/*"([^*]|\*+[^*/])*\*+"/"
blancs [ \t\r]+

%%

"var"           { printf("-> Mot-clé VAR detecte\n"); return VAR; }
"const"         { printf("-> Mot-clé CONST detecte\n"); return CONST; }
"ent"           { return ENT; }
"dec"           { return DEC; }
"chic"          { return CHIC; }
"cara"          { return CARA; }
"prendre"       { printf("-> Instruction SAISIE detectee\n"); return PRENDRE; }
"donner"        { printf("-> Instruction AFFICHAGE detectee\n"); return DONNER; }
"fn"            { printf("-> Declaration FONCTION detectee\n"); return FN; }
"proc"          { printf("-> Declaration PROCEDURE detectee\n"); return PROC; }
"retourne"      { printf("-> Instruction RETOURNE detectee\n"); return RETOURNE; }
"si"            { printf("-> Structure SI detectee\n"); return SI; }
"sinonsi"       { printf("-> Structure SINONSI detectee\n"); return SINONSI; }
"sinon"         { printf("-> Structure SINON detectee\n"); return SINON; }
"tantque"       { printf("-> Boucle TANTQUE detectee\n"); return TANTQUE; }
"faire"         { printf("-> Boucle FAIRE detectee\n"); return FAIRE; }
"pour"          { printf("-> Boucle POUR detectee\n"); return POUR; }
"et"            { return ET; }
"ou"            { return OU; }
"non"           { return NON; }
"break"         { printf("-> Instruction BREAK detectee\n"); return BREAK; }
"true"          { return TRUE; }
"false"         { return FALSE; }

"<--"           { return FLECHE; }
"++"            { return INCR_OP; }
"--"            { return DECR_OP; }
"+="            { return PLUSEQ; }
"-="            { return MINUSEQ; }
"+"             { return PLUS; }
"-"             { return MOINS; }
"*"             { return FOIS; }
"/"             { return DIV; }
"<"             { return INF; }
">"             { return SUP; }
"<="            { return INFEG; }
">="            { return SUPEG; }
"=="            { return EGAL; }
"<>"            { return DIFF; }

"#"             { printf("-> Fin d'instruction (#)\n"); return DIEZE; }
"{"             { printf("-> Debut de bloc {\n"); return ACCOUV; }
"}"             { printf("-> Fin de bloc }\n"); return ACCFER; }
"("             { return PAROUV; }
")"             { return PARFER; }
";"             { return PVIRG; }
","             { return VIRG; }

{identi}        { yylval.string = strdup(yytext); printf("-> Identifiant: %s\n", yytext); return IDENTI; }
{entier}        { yylval.nombre = atoi(yytext); printf("-> Nombre entier: %d\n", yylval.nombre); return NOMBRE; }
{decimal}       { yylval.decimal = atof(yytext); printf("-> Nombre decimal: %f\n", yylval.decimal); return NOMBRE_DECIMAL; }
{texte}         { 
                    yylval.string = strdup(yytext); 
                    printf("-> Chaine de texte: %s\n", yytext); 
                    return TEXTE; 
                }
{caractere}     { 
                    yylval.caractere = yytext[1]; 
                    printf("-> Caractere: '%c'\n", yylval.caractere); 
                    return CARACTERE; 
                }

{commentaireLigne}   { printf("-> Commentaire ignore: %s\n", yytext); }
{commentaireBloc}    { printf("-> Commentaire bloc ignore\n"); }
{blancs}        { }
"\n"            { }

.               { printf("ERREUR LEXICALE: caractere '%s' non reconnu a la ligne %d\n", yytext, yylineno); }

%%

void error(char *s) {
    printf("Erreur : %s\n", s);
}