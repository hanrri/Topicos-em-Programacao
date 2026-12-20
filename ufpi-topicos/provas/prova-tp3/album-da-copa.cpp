// Tópicos em Programação — Prova TP3: Álbum da Copa
// Ideia: set com as figurinhas compradas; faltam N - (quantidade de figurinhas distintas)
// Status: sem exemplo

#include <bits/stdc++.h>
using namespace std;
const int INF = 0x3f3f3f3f;
#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define endl '\n'

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n_max; cin>>n_max;

    int a; cin>>a;

    set<int> figurinhas;
    for(int i=0; i<a; i++){
        int b; cin>>b;
        figurinhas.insert(b);
    }

    int tam = figurinhas.size();

    cout<<n_max-tam;

    return 0;
}
