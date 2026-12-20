// NOIC (Começando do zero) — OBI 2020, Fase Local, Programação Nível 2 — Acelerador de Partículas
// Ideia: Desconta os 5 km iniciais e usa o resto da divisão por 8 para saber em qual sensor a partícula sai.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a,a_t;
    cin>>a;
    a_t=a-5;
    if(a_t%8==1)cout<<1;
    else if (a_t%8==2) cout<<2;
    else cout<<3;
}
