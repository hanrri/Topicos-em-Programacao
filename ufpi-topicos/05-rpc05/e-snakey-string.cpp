// RPC 2026 — 5ª Atividade (13/06/2026) — Problema E: Snakey String
// Ideia: percorre a grade coluna a coluna e concatena os caracteres diferentes de '.'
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

    int r, c;
    while(cin>>r>>c){
        vector<string> mat(r);
        for(int i=0; i<r; i++){
            cin>>mat[i];
        }

        string ans="";
        for(int j=0; j<c; j++){
            for(int i=0; i<r; i++){
                if(j<mat[i].size() && mat[i][j]!='.'){
                    ans+=mat[i][j];
                }
            }
        }

        cout<<ans<<endl;
    }

    return 0;
}