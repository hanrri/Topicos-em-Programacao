// Tópicos em Programação — Prova TP3: Copa do Mundo
// Ideia: simula o chaveamento (oitavas, quartas, semi, final) guardando o índice do vencedor de cada jogo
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

    vector<int> quartas;
    vector<int> semi;
    vector<int> final;
    vector<char> times = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P'};

    int a, b;
    for(int i=0; i<8; i++){
        cin>>a>>b;
        if(a>b) quartas.pb(2*i);
        else quartas.pb(2*i+1);
    }

    for(int i=0; i<4; i++){
        cin>>a>>b;
        if(a>b) semi.pb(quartas[2*i]);
        else semi.pb(quartas[2*i+1]);
    }

    for(int i=0; i<2; i++){
        cin>>a>>b;
        if(a>b) final.pb(semi[2*i]);
        else final.pb(semi[2*i+1]);
    }

    cin>>a>>b;
    if(a>b) cout<<times[final[0]]<<endl;
    else cout<<times[final[1]]<<endl;

    return 0;
}
