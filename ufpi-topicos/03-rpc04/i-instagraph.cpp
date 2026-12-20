// RPC 2026 — 4ª Atividade (16/05/2026) — Problema I: Instagraph
// Ideia: para cada vértice guarda o conjunto de seguidores sem reciprocidade (remove quando a aresta inversa aparece) e ordena por tamanho do conjunto, desempate pelo menor índice
// Status: passa no exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

bool comp(const pair<int, set<int>>&  a, const pair<int, set<int>>& b){
    if(a.second.empty() && b.second.empty())
        return a.first<b.first;
    if(a.second.size()!=b.second.size())
        return a.second.size()>b.second.size();
    return a.first<b.first;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    if(!(cin>>n>>m)) return 0;
    vector<pair<int, set<int>>> pessoas(n+1);

    for(int i = 1; i <= n; i++){
        pessoas[i].first = i;
    }

    for(int i=0; i<m; i++){
        int a, b; cin>>a>>b;

        pessoas[b].first=b;
        if(pessoas[a].second.find(b)==pessoas[a].second.end()){
            pessoas[b].second.insert(a);
        }else{
            pessoas[a].second.erase(b);
        }
    }

    pessoas.erase(pessoas.begin());

    sort(pessoas.begin(), pessoas.end(), comp);

    cout<<pessoas.front().first<<" "<<pessoas.front().second.size()<<'\n';

    return 0;
}