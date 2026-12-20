// Tópicos em Programação — Prova de grafos: Reunião (OBI 2010, Fase 1, Programação nível 2)
// Ideia: Dijkstra a partir de cada vértice; escolhe o vértice que minimiza a maior distância (centro do grafo)
// Status: passa no exemplo

#include <bits/stdc++.h>

#define endl '\n'
using namespace std;
const int INF = 0x3f3f3f3f;

void dijkstra(int inicio, int n_vertices, const vector<vector<pair<int,int>>>& adj, vector<int>& dist, vector<int>& pai){
    dist.assign(n_vertices+1, INF);
    pai.assign(n_vertices+1, -1);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[inicio] = 0;
    pq.push({0, inicio});
    while(!pq.empty()){
        auto [d, u] = pq.top();
        pq.pop();
        if(d>dist[u]) continue;
        for(auto [v, peso]:adj[u]){
            if(dist[u]+peso<dist[v]){
                dist[v]=dist[u]+peso;
                pai[v]=u;
                pq.push({dist[v], v});
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m; cin>>n>>m;

    vector<vector<pair<int,int>>> adj(n);
    while(m--){
        int u, v, w; cin>>u>>v>>w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<int> dist(n);
    vector<int> pai(n);

    long long menor_maior=INF;
    for(int j=0; j<n; j++){
        long long maior=0;
        dijkstra(j, n, adj, dist, pai);

        for(int i=0; i<n; i++){
            if(dist[i]>maior){
                maior = dist[i];
            }
        }
        menor_maior = min(menor_maior, maior);
    }

    cout<<menor_maior<<endl;

    return 0;
}