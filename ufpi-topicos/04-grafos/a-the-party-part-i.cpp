// Competição de Grafos (vjudge) — Problema A: The Party, Part I (UVa 10959)
// Ideia: BFS a partir de Don Giovanni (vértice 0); o número de Giovanni é a distância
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

void bfs(vector<vll>& grafo, ll vertice, vll& dist, vll& pai){
        queue<int> fila;
        dist[vertice]=0;
        fila.push(vertice);

        while(!fila.empty()){
            int atual = fila.front();
            fila.pop();

            for(auto vizinho : grafo[atual]){
                if(dist[vizinho]==-1){
                    dist[vizinho]=dist[atual]+1;
                    pai[vizinho]=atual;
                    fila.push(vizinho);
                }
            }
        }
    }

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    while(n--){
        int p, d; cin>>p>>d;

        vector<vll> danca(p);
        ll vertice=0;
        vll dist(p+1, -1);
        vll pai(p+1);

        int aux=d;
        while(aux--){
            int a, b; cin>>a>>b;
            danca[a].push_back(b);
            danca[b].push_back(a);
        }

        bfs(danca, vertice, dist, pai);

        for(int i=1; i<p; i++){
            cout<<dist[i]<<endl;
        }
        if(n>0) cout<<endl;

    }

    return 0;
}