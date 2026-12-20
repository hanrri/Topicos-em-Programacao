// NOIC (Estruturas condicionais) — OBI 2019, Fase 1, Programação Nível Júnior — A Idade de Dona Mônica
// Ideia: Calcula a idade do terceiro filho (m − a − b) e imprime a maior das três.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main(){
    int m,a,b,c;
    cin>>m>>a>>b;

    c=m-a-b;
    if(c>a && c>b) cout<<c;
    else if(b>a && b>c) cout<<b;
    else cout<<a;

    return 0;
}