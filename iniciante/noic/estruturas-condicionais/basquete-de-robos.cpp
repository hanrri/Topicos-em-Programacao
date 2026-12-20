// NOIC (Estruturas condicionais) — OBI 2018, Fase 1, Programação Nível Júnior — Basquete de Robôs
// Ideia: Faixas de distância: >1400 vale 3, >800 vale 2, senão 1.
// Status: passa no exemplo
#include <bits/stdc++.h>

using namespace std;

int main(){
    int a;
    cin>>a;
    if(a>1400)
    {
        cout<<"3";
    }else if(a>800)
    {
        cout<<"2";
    }else
    {
        cout<<"1";
    }

    return 0;
}
