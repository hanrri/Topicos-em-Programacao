// Maratona de Programação da SBC 2025 — Sub-Regional Brasil do ICPC (13/09/2025) — Problema C: Collatz polinomial — versão 2
// Ideia: polinômio como máscara de bits: se tem termo constante, p = (p<<1)^p^1; senão p >>= 1; conta passos até p == 1.
// Status: passa no exemplo

#include <bits/stdc++.h>
using namespace std;

int main()
{
    unsigned int polinomio=0;
    int grau;
    cin>>grau;

    for(int i=grau; i>=0; --i)
    {
        bool bit;
        cin>>bit;
        if(bit)
        {
            polinomio |= (1<<i);
        }
    }

    int cont=0;
    while(polinomio!=1)
    {
        cont++;
        if(polinomio&1)
        {
            polinomio = (polinomio<<1)^polinomio^1;
        }else
        {
            polinomio>>=1;
        }
    }

    cout<<cont;

    return 0;
}
