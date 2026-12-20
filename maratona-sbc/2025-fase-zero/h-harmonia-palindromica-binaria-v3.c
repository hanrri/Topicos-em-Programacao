// Maratona SBC de Programação — Fase Zero 2025 — Problema H: Harmonia Palíndromica Binária — versão 3
// Ideia: decrementa X e testa o palíndromo invertendo os bits com operações bit a bit (sem strings), usando int.
// Status: passa no exemplo

#include <stdio.h>
#include <stdbool.h>

// Função para verificar se a representação binária de um número é palíndroma
bool isPalindromeBinary(int x) {
    int reversed = 0;
    int original = x;

    while (x > 0) {
        reversed = (reversed << 1) | (x & 1); // Adiciona o bit menos significativo à esquerda
        x >>= 1; // Avança para o próximo bit
    }

    return original == reversed;
}

int main() {
    double input;
    scanf("%lf", &input);

    int x = (int)input; // Considera apenas a parte inteira

    while (x > 0) {
        if (isPalindromeBinary(x)) {
            printf("%d\n", x);
            return 0;
        }
        x--;
    }

    return 0;
}