// Maratona de Programação do SIAC 2026 (UFPI) — Problema J: (nome desconhecido) — versão 2 (primeira tentativa)
// Ideia: simulação com duas pilhas alternando de lado: cada elemento com contador 0 sai (é impresso), os demais passam para a outra pilha com contador decrementado.
// Status: sem exemplo

#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

using namespace std;
typedef vector<int> vi;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,m; cin>>n>>m;
    stack<pair<int, int>> p[2];

    for(int i=0; i<n; i++){
        int h; cin>>h;
        p[1].push({h, i+1});
    }

    for(int i=0; i<n; i++){
        p[0].push({p[1].top().first, p[1].top().second});
        p[1].pop();
    }

    int side=0, cont=0;
    vi seq;
    while(!p[0].empty() || !p[1].empty()){
        while(!p[side].empty()){
            if(p[side].top().first == 0){
                cout<<p[side].top().second;
                if(cont<n) cout<<" ";
                p[side].pop();
                cont++;
            }else{
                p[side^1].push({p[side].top().first-1, p[side].top().second});
                p[side].pop();
            }
        }
        side^=1;
    }

    cout<<endl;

    return 0;
}