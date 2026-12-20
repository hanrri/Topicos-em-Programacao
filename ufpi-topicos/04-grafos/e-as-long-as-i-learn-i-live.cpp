// Competição de Grafos (vjudge) — Problema E: As Long as I Learn, I Live (UVa 12376)
// Ideia: guloso: a partir do nó 0, sempre segue para o vizinho de maior valor (map ordenado por -valor) somando os valores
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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n; cin>>n;

    for(ll i=1; i<=n; i++){
        ll p, q; cin>>p>>q;

        vll vals(p+1);

        for(ll i=0; i<p; i++){
            cin>>vals[i];
        }

        vector<map<ll, ll>> grafo(p+1);

        while(q--){
            ll a, b; cin>>a>>b;
            grafo[a].insert({-vals[b], b});
        }

        ll vertice=0;
        ll soma = 0;

        while(!grafo[vertice].empty()){    
            soma -=grafo[vertice].begin()->first;
            vertice=grafo[vertice].begin()->second;
        }

        cout<<"Case "<<i<<": "<<soma<<" "<<vertice<<endl;
    }

    return 0;
}