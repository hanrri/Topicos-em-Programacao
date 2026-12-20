// NOIC (Loops) — OBI 2015, Fase 1, Programação Nível Júnior — Prêmio do Milhão
// Ideia: Acumula os acessos por dia e guarda o primeiro dia em que a soma chega a 1.000.000.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;
#define M 1000000

int main(){
    int n, a, sum=0, d;
    bool v = true;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>a;
        sum+=a;
        if(sum>=M && v){
            d=i+1;
            v=false;
        }
    }

    cout<<d;
    return 0;
}