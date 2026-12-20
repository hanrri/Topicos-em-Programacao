// Tópicos em Programação — Prova de grafos: Gincana
// Ideia: conta componentes conexas com DFS
// Status: sem exemplo

#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;

#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define endl '\n'


void dfs(long long u, const vector<vector<long long>> adj, vector<bool>& visitados){
    if(visitados[u]) return;
    visitados[u] = true;

    for(long long v : adj[u]){
        dfs(v, adj, visitados);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    cin>>a>>b;

    vector<vector<long long>> adj(a+1);
    for(long long i = 1; i<=b; i++){
        long long u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visitados(a+1);
    long long cont=0;

    for(long long i=1; i<=a; i++){
        if(!visitados[i]){
            dfs(i, adj, visitados);
            cont++;
        }
    }

    cout<<cont<<endl;

    return 0;
}