// Maratona SBC de Programação — Fase Zero 2025 — Problema A: Ambíguo Gato de Schrödinger
// Ideia: caixa fechada (C=1) => "vivo e morto"; caixa aberta => "vivo" ou "morto" conforme G (casos).
// Status: passa no exemplo

#include <stdio.h>

int main(int argc, char** argv)
{
	int c, g;
	scanf("%i %i", &c, &g);
	
	if(c==1 && g==1)
	{
		printf("vivo e morto\n");
		return 0;
	}else if(c==1 && g == 0)
	{
		printf("vivo e morto\n");
		return 0;
	}else if(c==0 && g==1)
	{
		printf("vivo\n");
		return 0;
	}else if(c==0 && g == 0)
	{
		printf("morto\n");
		return 0;
	}
	
	return 0;
}