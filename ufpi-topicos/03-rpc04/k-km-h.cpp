// RPC 2026 — 4ª Atividade (16/05/2026) — Problema K: Km/h
// Ideia: simulação: guarda a maior placa vista; em '/' imprime o próximo múltiplo de 10 acima dela
// Status: passa no exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    int placa_max=0,nacional_max=0;
    while(n--){
        string line; cin>>line;
        if(line=="/"){
            nacional_max=(placa_max/10)*10 +10;
            cout<<nacional_max<<'\n';
        }else{
            int placa=stoi(line);

            placa_max=max(placa_max, placa);

            cout<<placa<<'\n';
        }
    }

    return 0;
}