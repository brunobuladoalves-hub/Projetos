#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *inverte (char *s);

int main (void)
{
	char nome[200+1];
	char *inv;
	
	while (1)
	{
		printf("Digite qualquer coisa: ");
		gets(nome);
		puts(inv = inverte(nome));
	}
}

char *inverte (char *s)
{
	char *strinv;
	char aux;
	int cont = 0;
	const int TAM = strlen(s);
	
	if ( (strinv = malloc(TAM + 2)) == NULL)
		return NULL;
	
	while (s[cont])
	{
		*(strinv + (TAM - cont - 1)) = (char)(255 - (int)*(s + cont));
		cont++;
	}
	
	strinv[cont] = '\0';
	
	cont = 0;
	
	while (cont++)
	{
		aux = strinv[TAM - cont - 1];
		strinv[TAM - cont - 1] = strinv[cont];
		strinv[cont] = aux;
	}
	
	cont = 0;
	
	return strinv;
}