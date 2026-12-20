// OBI 2014, Fase 1, Modalidade Universitária — Cartas
// Ideia: Compara cada par de cartas vizinhas para decidir se a sequência é estritamente crescente (C), decrescente (D) ou nenhuma (N).
// Status: passa no exemplo
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
#define endl '\n'


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int num[5];

    for(int i=0; i<5;i++){
        cin>>num[i];
    }

    bool crescente = true;
    bool decrescente = true;
    
    for (int i = 0; i < 4; i++) {
        if(num[i]>=num[i+1]){
            crescente = false;
        }
        
        if(num[i]<=num[i+1]){
            decrescente = false;
        }
    }
    
    if(crescente) {
        cout << "C" << endl;
    } else if(decrescente) {
        cout << "D" << endl;
    } else {
        cout << "N" << endl;
    }
    
    return 0;

} 