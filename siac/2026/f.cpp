// Maratona de Programação do SIAC 2026 (UFPI) — Problema F: (nome desconhecido)
// Ideia: conta as ocorrências de cada nome em várias listas com map<string,int> e imprime em ordem alfabética.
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
    map <string, int> lista;
    for(int i=0; i<n; i++){
        int q; cin>>q;

        for (int j= 0; j < q; j++){
            string nome;
            cin>>nome;
            if(lista.find(nome)!=lista.end()){
                lista[nome]++;
            }else{
                lista.insert({nome, 1});
            }
        }
    }

    for(auto it:lista){
        cout<<it.first<<" "<<it.second<<'\n';
    }

    return 0;
}