// NOIC (Loops) — OBI 2016, Fase 1, Programação Nível Júnior — Lâmpadas
// Ideia: Simula os interruptores: o 1 inverte a lâmpada A; o 2 inverte A e B.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, l;
    cin>>n;
    bool l1=false, l2=false;

    for(int i=0; i<n; i++){
        cin>>l;
        if(l==1) l1=!l1;
        else{
            l1=!l1;
            l2=!l2;
        }
    }

    cout<<l1<<"\n"<<l2;
    return 0;
}