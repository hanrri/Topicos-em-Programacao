// Tópicos em Programação — Prova TP3: Horário do Curso
// Ideia: ordenação topológica via DFS no grafo invertido a partir dos vértices sem saída; IMPOSSIBLE se nem todos forem alcançados
// Status: sem exemplo

#include <bits/stdc++.h>
using namespace std;
const int INF = 0x3f3f3f3f;
#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define endl '\n'

vector<int> solucao;
set<int> ns_solucao;
int cont=0;

void dfs(int u, const vector<vector<int>>& adj, vector<bool>& visitado){
    visitado[u] = true;

    for(int v:adj[u]){
        if(!visitado[v]){
            dfs(v, adj, visitado);
            solucao.pb(v);
            cont++;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int m, n; cin>>n>>m;
    vector<vector<int>> adj(n+1);
    vector<vector<int>> inv_adj(n+1);

    for(int i=0; i<m; i++){
        int a, b; cin>>a>>b;
        adj[a].pb(b);
        inv_adj[b].pb(a);
    }

    vector<int> fim;
    for(int i=1; i<n+1; i++){
        if(adj[i].empty()){
            fim.pb(i);
        }
    }

    vector<bool> visitado(n+1, false);

    for(auto it:fim){
        dfs(it, inv_adj, visitado);
        solucao.pb(it);
        cont++;
    }

    if(cont!=n) cout<<"IMPOSSIBLE";
    else{
        for(int i=0; i<n; i++){
            cout<<solucao[i];
            if(i!=n-1) cout<<" ";
            else cout<<endl;
        }
    }

    return 0;
}