// Curso de maratona, lista 1 — CSES 1091 — Concert Tickets
// Ideia: Ordena os preços; para cada cliente pega o maior preço ≤ t com upper_bound − 1 e apaga do vetor.
// Status: passa no exemplo
#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m; cin>>n>>m;
    vi h(n);
    for(int i=0;i<n; i++){
        cin>>h[i];
    }

    sort(h.begin(), h.end());

    while(m--){
        int t; cin>>t;
        
        auto it=upper_bound(h.begin(), h.end(), t);
        if(it!=h.begin()){
            it--;
            cout<<*it<<'\n';
            h.erase(it);
        }else {
            cout<<"-1\n";
        }
        
    }

    return 0;
}