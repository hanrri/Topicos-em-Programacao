// Maratona SBC de Programação — Fase Zero 2025 — Problema H: Harmonia Palíndromica Binária — versão 2 (primeira tentativa)
// Ideia: mesma ideia da versão principal (decrementa X e testa se o binário em string é palíndromo), com cálculo do número de bits menos limpo.
// Status: passa no exemplo

#include <stdio.h>
#include <math.h>
#include <string.h>

int descobrirPotDois(double x)
{
	int i;
	double teste;
	for(i=0; ; i++)
	{
		teste =1;
		if(i==0)
		{
			if(x==1)
			{
				return i+1;
			}else{
				continue;
			}
		}else
		{
			int j = i;
			for(;j>0; j--){
				teste*=2;
			}
			if(teste>=x)
			{
				return i;
			}else
			{
				continue;
			}
		}
	}
}

void transBin(char vetor[], double x, int tam)
{

	int i;
	for(i=tam-2; i>=0; i--)
	{
		vetor[i] = (char)((double)fmod(x, 2.0)+'0');
		x = floor(x/2);
	}
	vetor[tam - 1] = '\0';
}

void inverBin(char tamBin[], char niBsnart[], int tam)
{
	int i;
	for(i=0; i<tam-1; i++)
	{
		int fatorcorrecao = tam-i-2;
		niBsnart[i] = tamBin[fatorcorrecao];
	}
	niBsnart[tam - 1] = '\0';
}

int compBin(char tamBin[], char inBsnart[])
{
	return strcmp(tamBin, inBsnart) == 0;
}

int main()
{
	double x;
	scanf("%lf", &x);
	
	while(1)
	{
		int tam = descobrirPotDois(x)+1;
		char tamBin[tam];
		
		transBin(tamBin, x, tam);
		
		char niBsnart[tam];
		
		inverBin(tamBin, niBsnart, tam);
		
		if(compBin(tamBin, niBsnart)==1)
		{
			printf("%.0lf", x);
			return 0;
		}else
		{
			x-=1;
			continue;
		}
	}
	
	return 0;
}