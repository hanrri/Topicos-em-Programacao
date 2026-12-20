// Maratona SBC de Programação — Fase Zero 2025 — Problema H: Harmonia Palíndromica Binária
// Ideia: decrementa X até que sua representação binária (string montada com double/fmod) seja palíndroma.
// Status: passa no exemplo

#include <stdio.h>
#include <math.h>
#include <string.h>

int descobrirPotDois(double x)
{
    int i = 0;
    double teste = 1;
    while (teste < x) {
        teste *= 2;
        i++;
    }
    return i;
}

void transBin(char vetor[], double x, int tam)
{
    int i;
    for (i = tam - 2; i >= 0; i--)
    {
        vetor[i] = (char)(fmod(x, 2.0) + '0');
        x = floor(x / 2);
    }
    vetor[tam - 1] = '\0';
}

void inverBin(char tamBin[], char niBsnart[], int tam)
{
    int i;
    for (i = 0; i < tam - 1; i++)
    {
        niBsnart[i] = tamBin[tam - 2 - i];
    }
    niBsnart[tam - 1] = '\0';
}

int main()
{
    double x;
    scanf("%lf", &x);

    while (x > 0)
    {
        int tam = descobrirPotDois(x) + 1;
        char tamBin[tam];
        char niBsnart[tam];

        transBin(tamBin, x, tam);
        inverBin(tamBin, niBsnart, tam);

        if (strcmp(tamBin, niBsnart) == 0)
        {
            printf("%.0lf\n", x);
            break;
        }
        x -= 1;
    }

    return 0;
}