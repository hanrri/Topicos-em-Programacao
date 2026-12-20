// Competição de Grafos (vjudge) — Problema I: Sending email (UVa 10986)
// Ideia: Dijkstra com fila de prioridade em grafo não direcionado ponderado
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

void dijkstra(const vector<vector<pair<ll, ll>>>& grafo, ll origem, vll& dist){
    priority_queue<pll, vector<pll>, greater<pll>> pq;

    dist[origem] = 0;
    pq.push({0, origem});

    while(!pq.empty()){
        auto [d, atual] = pq.top();
        pq.pop();

        if(d > dist[atual]) continue;

        for(auto [vizinho, peso] : grafo[atual]){
            if(dist[vizinho] > dist[atual] + peso){
                dist[vizinho] = dist[atual] + peso;
                pq.push({dist[vizinho], vizinho});
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int x; cin>>x;
    
    for(int caso=1; caso<=x; caso++){
        ll n, m, s, t; cin>>n>>m>>s>>t;
        
        vector<vector<pair<ll, ll>>> grafo(n);
        
        while(m--){
            ll a, b, c; cin>>a>>b>>c;
            grafo[a].push_back({b, c});
            grafo[b].push_back({a, c});
        }

        vll dist(n, LINF);

        dijkstra(grafo, s, dist);

        cout<<"Case #"<<caso<<": ";
        if(dist[t]==LINF){
            cout<<"unreachable"<<endl;
        }else{
            cout<<dist[t]<<endl;
        }
    }

    return 0;
}