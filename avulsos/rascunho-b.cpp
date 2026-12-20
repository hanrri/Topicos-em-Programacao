// Rascunho — origem não identificada — (não identificado)
// Ideia: Pilha para casar cada "1" com um "2" posterior; marca os índices casados ou inválidos e imprime quantos e quais índices sobraram.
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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;

    while(t--){
        int a; cin>>a;
        string s; cin>>s;

        stack<int> pilha;
        set<int> certo;

        int cont=0;
        for(auto it:s){
            if(it=='1'){
                pilha.push(cont);
            }else if(it=='2'){
                if(!pilha.empty()){
                    certo.insert(pilha.top());
                    pilha.pop();
                }else{
                    certo.insert(cont);
                }
            }else{
                certo.insert(cont);
            }
            cont++;
        }

        cout<<a-certo.size()<<endl;
        bool primeiro = true;
        for(int i=0; i<a; i++){
            if(certo.find(i)==certo.end()){
                if(!primeiro) cout<<" ";

                primeiro=false;
                cout<<i+1;
            }
        }
        cout<<endl;
    }

    return 0;
}