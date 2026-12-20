// Tópicos em Programação — Prova de grafos: Espalhando as Novidades (UVa 924 — Spreading the News)
// Ideia: BFS a partir da fonte; conta quantos recebem a notícia em cada dia e imprime o maior boom e o primeiro dia em que ocorre
// Status: passa no exemplo

#include <bits/stdc++.h>

#define endl '\n'
using namespace std;

void bfs(int inicio, vector<vector<int>> adj, vector<int>& dist){
    queue<int> fila;

    dist[inicio] = 0;
    fila.push(inicio);

    while(!fila.empty()){
        int atual = fila.front();
        fila.pop();
        int cont_in=0;

        for(int prox : adj[atual]){
            if(dist[prox] == -1){
                dist[prox] = dist[atual] + 1;
                fila.push(prox);
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int e; cin>>e;

    vector<vector<int>> adj(e);

    for(int i=0; i<e; i++){
        int n; cin>>n;
        while(n--){
            int a; cin>>a;
            adj[i].push_back(a);
        }
    }
/*
    for(int i=0; i<e; i++){
        for(auto it:adj[i]){
            cout<<it<<" ";
        }
        cout<<endl;
    }
*/

    int t; cin>>t;
    while(t--){
        vector<int> dist(e, -1);
        int cont=0, dia=0;
        int b; cin>>b;
        bfs(b, adj, dist);

        vector<int> contagem(e, 0);
        for(int i=0; i<e; i++){
            if(dist[i]<0) continue;
            contagem[dist[i]]++;
        }

        pair<int, int> max{0, 0};
        for(int i=1; i<e; i++){
            if(contagem[i]>max.first){
                max.first=contagem[i];
                max.second=i;
            }
        }

        if(max.second==0){
            cout<<max.second<<endl;
            continue;
        }
        cout<<max.first<<" "<<max.second<<endl;
    }

    return 0;
}