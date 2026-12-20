// NOIC (Estruturas condicionais) — OBI 2009, Fase 1, Programação Nível Júnior — Overflow
// Ideia: Lê P, o operador e Q; imprime OVERFLOW se P+Q ou P*Q passar de N.
// Status: passa no exemplo
#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,p,q;
    char espaco,operacao;
    cin>>n>>p>>operacao>>q;
    if((operacao=='+' && p+q>n) || (operacao=='*' && p*q>n))
    {
        cout<<"OVERFLOW";
    }else
    {
        cout<<"OK";
    }

    return 0;
}
