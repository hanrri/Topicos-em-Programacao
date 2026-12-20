// Tópicos em Programação — Aula de grafos: representações (lista de adjacência, matriz, lista de arestas)
// Ideia: exemplos de leitura/impressão de grafos; só a versão de lista de arestas com peso está ativa, as demais estão comentadas
// Status: sem exemplo

#include <bits/stdc++.h>
#define N 10

#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

void imprime(const vector<vi> &adj){
    for(int s=1; s<adj.size(); s++){
        for(auto u: adj[s]){
            cout<<"("<<s<<", "<<u<<")"<<endl;
        }
    }
}

int main(){
    //ios_base::sync_with_stdio(false);
    //cin.tie(NULL);

    //
    /*int n,m,u,v;
    cout<<"Digite o número de vértices e arestas do grafo direcionado: ";
    cin>>n>>m;
    vi adj[n+1];
    cout<<"Digite os "<<m<<" pares de vértices de cada aresta: "<<endl;
    for(int i=1; i<=m; i++){
        cin>>u>>v;
        adj[u].push_back(v);
    }
    for(int u=1; u<=n; u++){
        for(auto v: adj[u]){
            cout << "(" << u << ", " << v << ")" <<endl;
        }
    }*/

    //armazenar com pesos
    /*int n,m,a,b,w;
    cout<<"Digite o número de vértices e arestas do grafo direcionado: ";
    cin>>n>>m;
    vi adj[n+1];
    cout<<"Digite os "<<m<<" pares de vértices de cada aresta: "<<endl;
    for(int i=1; i<=m; i++){
        cin>>u>>v;
        adj[u].push_back(v);
    }
    for(int u=1; u<=n; u++){
        for(auto v: adj[u]){
            cout << "(" << u << ", " << v << ")" <<endl;
        }
    }*/

    //matriz
    //ios_base::sync_with_stdio(false);
    //cin.tie(NULL);

    /*int n,m,u,v,w;
    cout<<"Digite o número de vértices e arestas do grafo direcionado: ";
    cin>>n>>m;
    int adj[n+1][n+1]={0};
    cout<<"Digite os "<<m<<" pares de vértices de cada aresta e o peso da respectiva aresta: "<<endl;
    for(int i=1; i<=m; i++){
        cin>>u>>v>>w;
        adj[u][v]=w;
    }
    for(int i=1; i<=n+1; i++){
        for(int j=1; i<=n+1; i++){
            if(adj[i][j]) cout<<"("<<i<<", "<<j<<", "<<adj[i][j]<<")"<<endl;
        }
    }*/

    //lista
    int m,a,b,w;
    cout<<"Digite o número de arestas do grafo direcionado: ";
    cin>>m;
    vector<tuple<int, int, int>> e;
    cout<<"Digite para cada uma das "<<m<<" arestas, o par de vértices e o peso: "<<endl;
    for(int i=1; i<=m; i++){
        cin>>a>>b>>w;
        e.push_back({a, b, w});
    }

    for (auto &u:e) {
        cout<<"("<<get<0>(u)<<", "<<get<1>(u)<<", "<<get<2>(u)<<")"<<endl;
    }

    return 0;

    /*vi adj[N];
    adj[1].push_back(2);
    adj[2].push_back(3);
    adj[3].push_back(4);
    adj[4].push_back(4);
    adj[5].push_back(1);*/

}