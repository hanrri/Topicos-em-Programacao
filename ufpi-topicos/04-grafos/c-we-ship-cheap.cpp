// Competição de Grafos (vjudge) — Problema C: We Ship Cheap (UVa 762)
// Ideia: BFS em grafo com vértices string (map) guardando o pai; reconstrói o caminho mínimo
// Status: passa no exemplo

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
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

void bfs(map<string,vector<string>>& grafo, string vertice, map<string, string>& pai, map<string, bool>& visitados){
    queue<string> fila;
    visitados[vertice]=true;
    fila.push(vertice);

    while(!fila.empty()){
        string atual = fila.front();
        fila.pop();

        for(auto vizinho:grafo[atual]){
            if(visitados[vizinho]==false){
                visitados[vizinho]=true;
                pai[vizinho]=atual;
                fila.push(vizinho);
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    bool primeiro=true;
    while(cin>>n){
        map<string, vector<string>> grafo;
        while(n--){
            string a, b; cin>>a>>b;
            grafo[a].push_back(b);
            grafo[b].push_back(a);
        }
        string origem, destino; cin>>origem>>destino;
        if(!primeiro) cout << endl;
        primeiro = false;

        if(origem == destino){
            cout<<origem<<" "<<destino<<endl;
            continue;
        }

        map<string, string> pai;
        map<string, bool> visitados;

        bfs(grafo, origem, pai, visitados);

        vector<string> caminho;

        if(!visitados[destino]){
            cout<<"No route"<<endl;
            continue;
        }else{
            while(true){
                caminho.push_back(destino);
                destino = pai[destino];
                if(origem == destino) break;
            }

            caminho.push_back(origem);

            reverse(caminho.begin(), caminho.end());
            
            for(ll i=0; i<caminho.size()-1; i++){
                cout<<caminho[i]<<" "<<caminho[i+1]<<endl;
            }
        }
        
    }

    return 0;
}