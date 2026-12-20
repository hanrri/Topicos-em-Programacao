// Maratona de Programação do SIAC 2026 (UFPI) — Problema H: (nome desconhecido)
// Ideia: guloso com max-heap: ganha 1 de dinheiro por item; compra se puder, senão troca o item mais caro já comprado por um mais barato, maximizando a quantidade de compras.
// Status: sem exemplo

#include <bits/stdc++.h>
#include <ios>
#include <iostream>
#include <queue>

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<int> vi2;
typedef map<int,int> mp;
typedef map<string,int> mp2;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    ll dinheiro=0;
    priority_queue<int> comprados;
    for(int i=0; i<n; i++){
        int h; cin>>h;

        if(++dinheiro>=h){
            comprados.push(h);
            dinheiro-=h;
        }
        else if(!comprados.empty() && comprados.top()>h){
            dinheiro+=comprados.top();
            comprados.pop();
            comprados.push(h);
            dinheiro-=h;
        }
    }

    cout<<comprados.size()<<'\n';

    return 0;
}