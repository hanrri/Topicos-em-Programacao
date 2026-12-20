// RPC 2026 — 5ª Atividade (13/06/2026) — Problema H: Moonlit Time Machine
// Ideia: força bruta: testa cada salto de 1 a 28 dias e compara a fase lunar de cada dia observado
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

int fase(int day){
    day %= 28;
    if(day==0) return 0;
    if(day>=1 && day<=4) return 1;
    if(day>=5 && day<=8) return 2;
    if(day>=9 && day<=13) return 3;
    if(day==14) return 4;
    if(day>=15 && day<=19) return 3;
    if(day>=20 && day<=22) return 2;
    if(day>=23 && day<=27) return 1;
    return -1;
}

int id(string s){
    if(s=="New") return 0;
    if(s=="Crescent") return 1;
    if(s=="Quarter") return 2;
    if(s=="Gibbous") return 3;
    if(s=="Full") return 4;
    return -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    while(cin>>n){
        vi obs(n);
        for(int i=0; i<n; i++){
            string s; cin>>s;
            obs[i]=id(s);
        }
        
        int ans=-1;
        for(int jump=1; jump<=28; jump++){
            bool ok=true;
            for(int i=0; i<n; i++){
                if(fase(jump*(i+1))!=obs[i]){
                    ok=false;
                    break;
                }
            }
            if(ok){
                ans=jump;
                break;
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}