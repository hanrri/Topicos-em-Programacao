// NOIC (Loops) — exercício de aula — Soma dos Elementos
// Ideia: Lê n números e imprime a soma.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, num, soma=0;
    cin>>n;
    for(int i=0; i<n; i++){
        cin>> num;
        soma+=num;
    }

    cout<<soma;
    return 0;
}