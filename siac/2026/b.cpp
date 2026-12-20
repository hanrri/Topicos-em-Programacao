// Maratona de Programação do SIAC 2026 (UFPI) — Problema B: (nome desconhecido)
// Ideia: ordena as pessoas pelo tempo de chegada e conta como "furão" quem sai antes do maior tempo de saída já visto (ordenação + varredura gulosa).
// Status: sem exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<int> vi2;
typedef map<int,int> mp;
typedef map<string,int> mp2;

struct pessoas{
    int tchegada;
    int tsaida;
};

bool comp(const pessoas& a, const pessoas& b){
    return a.tchegada<b.tchegada;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vector<pessoas> fila(n); 

    for(int i=0;i<n; i++){
        cin>>fila[i].tchegada>>fila[i].tsaida;
    }

    sort(fila.begin(), fila.end(), comp);

    int atual=-1, furao=0;
    for(auto it:fila){
        if(it.tsaida<atual){
            furao++;
        }else{
            atual=it.tsaida;
        }
    }

    cout<<furao<<'\n';

    return 0;
}