// NOIC (Estruturas condicionais) — OBI 2017, Fase 2, Programação Nível Júnior — Cartas
// Ideia: Das três cartas, duas são iguais: compara os pares e imprime a diferente.
// Status: passa no exemplo
#include <bits/stdc++.h>

using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a==b)
    {
        cout<<c;
    }else if(a==c)
    {
        cout<<b;
    }else
    {
        cout<<a;
    }

    return 0;
}