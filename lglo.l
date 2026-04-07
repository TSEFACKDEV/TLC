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
blancs [ \t\r]+

%%

"var" { return VAR; }
"const" { return CONST; }
"ent" { return ENT; }
"dec" { return DEC; }
"chic" { return CHIC; }
"cara" { return CARA; }
"prendre" { return PRENDRE; }
"donner" { return DONNER; }
"fn" { return FN; }
"proc" { return PROC; }
"retourne" { return RETOURNE; }
"si" { return SI; }
"sinonsi" { return SINONSI; }
"sinon" { return SINON; }
"tantque" { return TANTQUE; }
"faire" { return FAIRE; }
"pour" { return POUR; }
"et" { return ET; }
"ou" { return OU; }
"non" { return NON; }
"break" { return BREAK; }
"true" { return TRUE; }
"false" { return FALSE; }

"<--" { return FLECHE; }
"++" { return INCR_OP; }
"--" { return DECR_OP; }
"+=" { return PLUSEQ; }
"-=" { return MINUSEQ; }
"+" { return PLUS; }
"-" { return MOINS; }
"*" { return FOIS; }
"/" { return DIV; }
"<" { return INF; }
">" { return SUP; }
"<=" { return INFEG; }
">=" { return SUPEG; }
"==" { return EGAL; }
"<>" { return DIFF; }

"#" { return DIEZE; }
"{" { return ACCOUV; }
"}" { return ACCFER; }
"(" { return PAROUV; }
")" { return PARFER; }
";" { return PVIRG; }
"," { return VIRG; }

{identi} { yylval.string = strdup(yytext); return IDENTI; }
{entier} { yylval.nombre = atoi(yytext); return NOMBRE; }
{decimal} { yylval.decimal = atof(yytext); return NOMBRE_DECIMAL; }
{texte} { yylval.string = strdup(yytext); return TEXTE; }
{caractere} { yylval.caractere = yytext[1]; return CARACTERE; }

{blancs} { }
"\n" { }

. { printf("Erreur lexicale a la ligne %d\n", yylineno); }

%%

void error(char *s) {
    printf("Erreur : %s\n", s);
}