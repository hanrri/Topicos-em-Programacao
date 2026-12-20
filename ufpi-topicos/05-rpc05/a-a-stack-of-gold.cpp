// RPC 2026 — 5ª Atividade (13/06/2026) — Problema A: A Stack of Gold
// Ideia: fórmula: subtrai o peso base S(S+1)/2 * 29260 do peso total e divide a diferença por 110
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

    ll w, s;
    while(cin>>w>>s){
        ll c = (s*(s+1))/2;
        ll base = c*29260;
        ll diff = w-base;
        ll ans = diff/110;
        cout<<ans<<endl;
    }

    return 0;
}