// Maratona de Programação do SIAC 2026 (UFPI) — Problema D: (nome desconhecido)
// Ideia: para cada posição, expande para a esquerda e para a direita até encontrar um elemento maior que o pivô, contando os passos (força bruta O(n²)).
// Status: sem exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<int> vi2;
typedef map<int,int> mp;
typedef map<string,int> mp2;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vi seq(n);
    for(int i=0; i<n; i++){
        cin>>seq[i];
    }

    vi cont(n, 0);
    for(int k = 0; k < n; k++){
        int pivo = seq[k];
        int i = k, j = k;

        while(i >= 0 ) {
            cont[k]++;
        
            if(seq[i]>pivo)break;
            i--;
        }

        while(j < n ) {
            cont[k]++;
            
            if(seq[j]>pivo)break;
            j++;
        }
    }

    for(auto it : cont){
        cout << it-1 << " ";
    }

    return 0;
}