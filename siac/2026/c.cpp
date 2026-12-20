// Maratona de Programação do SIAC 2026 (UFPI) — Problema C: (nome desconhecido)
// Ideia: para cada prova, consome reels em sequência acumulando dopamina até a nota 10*acumulado/dificuldade chegar a 7; limita a nota em 10 e imprime com 6 casas (simulação com ponteiro único).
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

    int a, b; cin>>a>>b;
    vector<ll> dificuldade(a);

    for(int i=0; i<a; i++){
        cin>>dificuldade[i];
    }

    long double d=0;
    int prova_atual=0;

    vi dopamina(b);
    for(int i=0; i<b; i++){
        cin>>dopamina[i];
    }

    int reels_atual=0;
    ll dopamina_acumulada=0;
    for(int i=0; i<a; i++){
        long double nota=0;

        while(reels_atual<b){
            dopamina_acumulada+=dopamina[reels_atual];
            reels_atual++;
            nota=(10.0*dopamina_acumulada)/dificuldade[i];
            if(nota>=7) break;
        }

        if(reels_atual==b && nota<7)
            nota = (10.0*dopamina_acumulada)/dificuldade[i];

        if(nota>10.0) nota =10.0;

        dopamina_acumulada=0;

        cout<<fixed<<setprecision(6)<<nota;
        if(i<a-1) cout<<' ';
    }

    cout<<'\n';

    return 0;
}