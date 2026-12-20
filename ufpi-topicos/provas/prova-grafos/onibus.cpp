// Tópicos em Programação — Prova de grafos: Ônibus
// Ideia: BFS em árvore de A até B; imprime a distância
// Status: sem exemplo

#include <bits/stdc++.h>

#define endl '\n'
using namespace std;

void bfs(int inicio, vector<vector<int>> adj, vector<int>& dist){
    queue<int> fila;

    dist[inicio] = 0;
    fila.push(inicio);

    while(!fila.empty()){
        int atual = fila.front();
        fila.pop();

        for(int prox : adj[atual]){
            if(dist[prox] == -1){
                dist[prox] = dist[atual] + 1;
                fila.push(prox);
            }
            
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, a, b;
    cin>>n>>a>>b;

    vector<vector<int>> adj(n+1);
    for(int i=1; i<=n-1; i++){
        int u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> dist(n+1, -1);

    bfs(a, adj, dist);

    cout<<dist[b]<<endl;

    return 0;
}