// Competição de Grafos (vjudge) — Problema D: Graph Connectivity (UVa 459)
// Ideia: conta componentes conexas com DFS (vértices são letras A..maior)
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

void dfs(const vector<vi>& grafo, int vertice, vector<bool>& visitados){
    visitados[vertice]=true;

    for(auto vizinho:grafo[vertice]){
        if(!visitados[vizinho]){
            dfs(grafo, vizinho, visitados);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    string s; cin>>s;

    bool primeiro=true;

    for(int i=0; i<n; i++){
        int v = s[0]-'A'+1;
        vector<vi> grafo(v);

        while(cin>>s && s.size()==2){
            int a = s[0]-'A';
            int b = s[1]-'A';
            grafo[a].push_back(b);
            grafo[b].push_back(a);
        }

        int componentes=0;
        vector<bool> visitados(v, false);

        for(int j=0; j<v; j++){
            if(!visitados[j]){
                componentes++;
                dfs(grafo, j, visitados);
            }
        }

        if(!primeiro) cout<<endl;
        primeiro=false;

        cout<<componentes<<endl;
    }

    return 0;
}