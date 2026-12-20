// Competição de Grafos (vjudge) — Problema F: Place the Guards (UVa 11080)
// Ideia: BFS 2-coloração por componente; soma a menor classe (ou 1 se a componente é um vértice isolado); -1 se não for bipartido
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

bool bfs(const vector<vi>& grafo, int start, vi& color, int& zeros, int& uns){
    queue<int> fila;
    fila.push(start);
    color[start]=0;
    zeros++;

    while(!fila.empty()){
        int u = fila.front();
        fila.pop();

        for(auto vizinho:grafo[u]){
            if(color[vizinho]==-1){
                color[vizinho]=color[u]^1;
                if(color[vizinho]==0) zeros++;
                else uns++;
                fila.push(vizinho);
            }else if(color[vizinho]==color[u]){
                return false;
            }
        }
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;

    while(t--){
        int v, e; cin>>v>>e;
        vector<vi> grafo(v);

        while(e--){
            int f, to; cin>>f>>to;
            grafo[f].push_back(to);
            grafo[to].push_back(f);
        }

        vi color(v, -1);
        int total = 0;
        bool possivel = true;

        for(int i=0; i<v; i++){
            if(color[i]==-1){
                int zeros=0, uns=0;
                if(!bfs(grafo, i, color, zeros, uns)){
                    possivel=false;
                    break;
                }
                if(zeros+uns==1){
                    total++;
                }else{
                    total+=min(zeros, uns);
                }
            }
        }

        if(!possivel) cout<<"-1"<<endl;
        else cout<<total<<endl;
    }

    return 0;
}