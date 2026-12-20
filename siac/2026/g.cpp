// Maratona de Programação do SIAC 2026 (UFPI) — Problema G: (nome desconhecido)
// Ideia: aplica a cifra ROT13 (rotação de 13 letras) à linha, preservando maiúsculas/minúsculas.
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

    string line;
    getline(cin, line);
    int tam=line.size();
    int n = 26;
    for(int i=0; i < tam; i++){
        if ( (line[i] >= 'a' && line[i] <= 'z')){
            line[i] = + 'a' + (line[i] - 'a' + 13) % n;
        }
        if ( (line[i] >= 'A' && line[i] <= 'Z')){
            line[i] = + 'A' + (line[i] - 'A' + 13) % n;
        }
    }

    cout<<line<<endl;

    return 0;
}