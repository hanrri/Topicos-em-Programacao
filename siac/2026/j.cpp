// Maratona de Programação do SIAC 2026 (UFPI) — Problema J: (nome desconhecido)
// Ideia: ordena os índices pelo valor; em empate, índice crescente se o valor for par e decrescente se for ímpar (sort com comparador customizado).
// Status: sem exemplo

#include <bits/stdc++.h>

using namespace std;
typedef vector<int> vi;

bool comp(const pair<int, int>& a, const pair<int, int>& b){
    if(a.first!=b.first)
        return a.first<b.first;
    
    if(a.first%2 == 0)
        return a.second<b.second;

    return a.second>b.second;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,m; cin>>n>>m;
    vector<pair<int, int>> provas(n);

    for(int i=0; i<n; i++){
        cin>>provas[i].first;
        provas[i].second=i+1;
    }

    sort(provas.begin(), provas.end(), comp);

    for(int i=0; i<n; i++){
        cout<<provas[i].second;
        if(i<n-1) cout<<" ";
    }
    cout<<'\n';

    return 0;
}