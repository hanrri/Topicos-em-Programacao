// Maratona de Programação do SIAC 2026 (UFPI) — Problema E: (nome desconhecido)
// Ideia: simula um torneio com filas: retira dois competidores, vence o de maior valor (empate: menor índice) e reinsere com valor (v1+v2) mod m; verifica se o último competidor (n) é o campeão.
// Status: sem exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<int> vi2;
typedef map<int,int> mp;
typedef map<string,int> mp2;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m; cin>>n>> m;
    queue<int> seq1;
    queue<int> seq2;

    int v1, v2, p1, p2;
    for(int i=0; i<n; i++){
        int x; cin>>x;
        seq1.push(x);
        seq2.push(i+1);
    }

    while(seq2.size()>1){
        v1=seq1.front();
        p1=seq2.front();
        seq1.pop();
        seq2.pop();

        v2=seq1.front();
        p2=seq2.front();
        seq1.pop();
        seq2.pop();

        if(v1==v2){
            seq2.push(min(p1,p2));
        }else{
            if(v2>v1){
                seq2.push(p2);
            }else{
                seq2.push(p1);
            }
        }
        
        seq1.push((v1+v2)%m);
    }

    if(seq2.front()==n) cout<<"Sim\n";
    else cout<<"Nao\n"<<seq2.front()<<endl;

    return 0;
}