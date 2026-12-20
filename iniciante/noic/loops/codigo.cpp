// NOIC (Loops) — OBI 2015, Fase 2, Programação Nível Júnior — Código
// Ideia: Máquina de estados que conta as ocorrências do padrão 1-0-0 na sequência.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, a, cont=0;
    bool um = false, zero = false;
    cin>>n;

    for(int i=0; i<n; i++){
        cin>>a;

        if(a==1){
            um=true;
            zero=false;
        }else{
            if(um==false) continue;
            else if(zero==false){
                zero=true;
            }else if(zero==true){
                cont++;
                um=false;
                zero=false;
            }
        }
    }

    cout<<cont;
    return 0;
}