// RPC 2026 — 5ª Atividade (13/06/2026) — Problema I: Oooh I See
// Ideia: varre a grade procurando '0' cujos 8 vizinhos são todos 'O' e conta as ocorrências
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
        for(int i=0; i<r; i++) cin>>mat[i];

        int cont=0;
        int ans_r=-1, ans_c=-1;

        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                if(mat[i][j]=='0'){
                    bool ok=true;
                    for(int k=0; k<8; k++){
                        int ni=i+dx[k];
                        int nj=j+dy[k];
                        if(ni>=0 && ni<r && nj>=0 && nj<c){
                            if(mat[ni][nj]!='O'){
                                ok=false;
                                break;
                            }
                        }else{
                            ok=false;
                            break;
                        }
                    }
                    if(ok){
                        cont++;
                        ans_r=i+1;
                        ans_c=j+1;
                    }
                }
            }
        }

        if(cont==0){
            cout<<"Oh no!"<<endl;
        }else if(cont>1){
            cout<<"Oh no! "<<cont<<" locations"<<endl;
        }else{
            cout<<ans_r<<" "<<ans_c<<endl;
        }
    }

    return 0;
}