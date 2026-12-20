// Competição de Grafos (vjudge) — Problema B: Bicoloring (UVa 10004)
// Ideia: DFS alternando duas cores; conflito de cor entre vizinhos => não bipartido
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

bool dfs(vector<vll>& grafo, ll vertice, ll cor, vll& coloracao, vector<bool>& visitados){
    visitados[vertice] = true;
    coloracao[vertice] = cor;

    int prox_cor=cor^1;

    for(auto vizinho : grafo[vertice]){
        if(!visitados[vizinho]){
            if(!dfs(grafo, vizinho, prox_cor, coloracao, visitados)){
                return false;
            }
        }else{
            if(coloracao[vizinho]==coloracao[vertice]){
                return false;
            }
        }
    }

    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    while(true){
        ll n; cin>>n; if(n==0) break;
        ll l; cin>>l;

        vector<vll> grafo(n+1);
        ll vertice = 0;
        ll cor = 0;
        vll coloracao(n+1);
        vector<bool> visitados(n+1);

        while(l--){
            int a, b; cin>>a>>b;
            grafo[a].push_back(b);
            grafo[b].push_back(a);
        }

        if(dfs(grafo, vertice, cor, coloracao, visitados)) cout<<"BICOLORABLE."<<endl;
        else cout<<"NOT BICOLORABLE."<<endl;
    }

    return 0;
}