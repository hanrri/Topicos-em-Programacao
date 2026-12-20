// OBI 2014, Fase 1, Modalidade Universitária — Carteiro
// Ideia: Converte o número de cada casa de entrega em índice com lower_bound e soma |índice atual − próximo índice| em long long.
// Status: passa no exemplo
#include <bits/stdc++.h>
#include <algorithm>

using namespace std;
typedef long long ll;
#define endl '\n'


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin>>n>>m;
    
    vector<int> c(n);
    vector<int> e(m);
    
    
    for(int i=0; i<n; i++){
        cin>>c[i];
    }
    
    for(int i=0; i<m; i++){
        cin>>e[i];
    }
    
    ll se=0;
    
    int atual=0, prox;
    
    for(int i=0; i<m; ++i){
        prox = lower_bound(c.begin(), c.end(), e[i]) - c.begin();
        
        se+=abs(prox-atual);
        atual=prox;
    }
    
    cout<<se<<endl;
    
    return 0;

} 