// Curso de maratona, lista 1 — [Inferência] Codeforces 706B — Interesting Drink
// Ideia: Ordena os preços e responde cada consulta com upper_bound (quantidade de preços ≤ m).
// Status: sem exemplo
#include <algorithm>
#include <bits/stdc++.h>

#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin>>n;

    vi lojas;
    int x;
    while(n--){
        cin>>x;
        lojas.push_back(x);
    }

    sort(lojas.begin(), lojas.end());

    int q, m;
    cin>>q;
    while(q--){
        cin>>m;
        
        auto it = upper_bound(lojas.begin(), lojas.end(), m);
        int cont = it - lojas.begin();
        cout<<cont<<endl;
    }

    return 0;
}