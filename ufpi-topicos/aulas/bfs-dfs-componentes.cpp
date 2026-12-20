// Tópicos em Programação — Aula de grafos: componentes conexas (DFS) e distâncias (BFS)
// Ideia: DFS conta componentes e seus tamanhos; BFS calcula distâncias a partir de cada componente
// Status: sem exemplo

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<bool> vb;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vii;
typedef map<int, int> mpii;
typedef map<string, int> mpsi;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;
const int MOD = 1e9 + 7;

#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define endl '\n'


ll dfs(ll inicio, vector<vll>& grafo, vector<bool>& visitados){
    if(visitados[inicio]) return 0;
    visitados[inicio] = true;
    
    ll tamanho_ilha = 1; 

    for(auto it:grafo[inicio]){
        tamanho_ilha += dfs(it, grafo, visitados);
    }

    return tamanho_ilha;
}

void bfs(ll inicio, vector<vll>& grafo, vll& dist){
    queue<ll> fila;
    dist[inicio]=0;
    fila.push(inicio);

    while(!fila.empty()){
        ll atual = fila.front();
        fila.pop();

        for(auto vizinho:grafo[atual]){
            if(dist[vizinho]==-1){
                dist[vizinho] = dist[atual] + 1;
                fila.push(vizinho);
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n_vertices, n_arestas; cin>>n_vertices>>n_arestas;
    vector<vector<ll>> grafo(n_vertices+1);

    ll a, b;
    while(n_arestas--){
        cin>>a>>b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    vector<bool> visitados(n_vertices+1);
    
    ll componentes = 0; 
    vll tam_componentes;

    for(ll i=1; i<=n_vertices; i++){
        if(visitados[i]){
            continue;
        }else{
            componentes++;
            tam_componentes.push_back(dfs(i, grafo, visitados));
        }
    }

    cout<<"Numero de componentes: "<<componentes<<endl<<endl;
    if(componentes>0){
        cout<<"---Tamanho de cada componente---"<<endl;
        for(int i=0; i<componentes; i++){
            cout<<"Tamanho da componente "<<i+1<<": "<<tam_componentes[i]<<endl;
        }
    }

    fill(all(visitados), false);


    vll dist(n_vertices + 1, -1); 
    for(ll i=1; i<=n_vertices; i++){
        if(dist[i] == -1) 
            bfs(i, grafo, dist);
    }

    return 0;
}