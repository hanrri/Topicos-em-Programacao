// Tópicos em Programação — P1, Problema B: Team Queue (UVa 540)
// Ideia: rascunho: mapeia elemento -> time e usa priority_queue de structs; leitura dos comandos ENQUEUE/DEQUEUE inacabada
// Status: incompleto

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;

struct pessoa{
    int familia;
    int id;
    int indice;

    bool operator<(const pessoa& outro) const{
        if(familia==outro.familia){
            return indice<outro.indice;
        }
        return indice>outro.indice;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int scenario=1;
    while(true){
        int t; cin>>t;
        if(!t) break;

        map<int, int> consulta_indice;
        map<int, int> consulta_familia;

        for(int i=0; i<t; i++){
            int h; cin>>h;
            for(int j=0; j<h; j++){
                int k; cin>>k;
                consulta_familia.insert({k, i});
            }
        }

        priority_queue<pessoa> fila;

        string acao="";
        int indice=0;

        cout<<"Scenario #"<<scenario<<'\n';
        while(true){
            int instrucao, num;
            cin>>instrucao>>num;

            if(acao=="ENQUEUE"){
                fila.push({consulta_familia[num], num, consulta_indice[num]});
            }else if(acao=="DEQUEUE"){
                cout<<fila.top().id<<'\n';
                fila.pop();
            }
        }
        cout<<'\n';
        scenario++;
    }

    return 0;
}