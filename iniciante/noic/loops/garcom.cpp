// NOIC (Loops) — OBI 2010, Fase 1, Programação Nível Júnior — Garçom
// Ideia: Soma os copos das bandejas em que há mais latas do que copos.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, l, c, sum =0;
    cin>>n;

    for(int i=0; i<n; i++){
        cin>>l>>c;
        if(l>c) sum+=c;
    }

    cout<<sum;
    return 0;
}