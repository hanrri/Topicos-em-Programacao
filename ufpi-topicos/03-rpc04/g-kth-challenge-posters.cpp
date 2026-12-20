// RPC 2026 — 4ª Atividade (16/05/2026) — Problema G: KTH Challenge Posters
// Ideia: fórmula fechada: se P+H > T a resposta é 0; senão 1 + (T-(P+H))/max(P,H) (gargalo é a etapa mais lenta)
// Status: falha no exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll p, h, t; cin>>p>>h>>t;

    if (!(cin >> p >> h >> t)) return 0;

    if(p+h>t) cout<<"0\n";
    else cout<<1+(t-(p+h))/max(p, h)<<'\n';

    return 0;
}