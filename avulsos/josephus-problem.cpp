// Origem não confirmada (provavelmente LightOJ 1179 — Josephus Problem) — Problema Josephus Problem ("Flavious")
// Ideia: recorrência de Josephus J(n,k) = (J(n-1,k)+k) mod n, recursiva, para vários casos de teste (saída "Case i: x").
// Status: sem exemplo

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

int resolve(int n, int k){
    if(n==1){
        return 0;
    }else{
        int a = resolve(n-1, k);

        return (a+k)%n;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int nc, n, k;
    cin>>nc;
    for(int i = 1; i <= nc; i++){
        cin >> n >> k;
        cout << "Case " << i << ": " << resolve(n, k) + 1 << endl;
    }
    return 0;
}