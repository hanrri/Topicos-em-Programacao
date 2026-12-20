// RPC 2026 — 4ª Atividade (16/05/2026) — Problema A: Cheater Detection
// Ideia: verifica se o tempo t*100 coincide com floor(ceil(t*100/1.5)*1.5), isto é, se algum tick de 0,015 s é exibido como t (ponto flutuante)
// Status: passa no exemplo

#include <bits/stdc++.h>
#include <cmath>

using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;

    while(n--){
        double time; cin>>time;

        if(floor(ceil(time*100/1.5)*1.5)==round(time*100)) cout<<"VALID\n";
        else cout<<"IMPOSSIBLE\n";
    }

    return 0;
}