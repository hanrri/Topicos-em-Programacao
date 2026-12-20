// Maratona de Programação da SBC 2025 — Sub-Regional Brasil do ICPC (13/09/2025) — Problema M: Muralhas reforçadas — versão 2 (tentativa posterior, maio/2026)
// Ideia: esboço de força bruta sobre as posições do reforço; laço interno vazio e sem saída (tentativa antiga comentada no final).
// Status: incompleto

#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>

//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

//codigo vai se basear em um algoritmo guloso, pegamos a soma de dois elementos que nos dara o menor custo,colocamos
//o resultado na fila e retiramos esses valores da fila e repetimos esse processo até ter apenas um elemento na fila

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, k; cin>>n>>k;
    vi wall(n);

    for(int i=0; i<n; i++){
        int a; cin>>a;
        wall[i]=a;
    }

    for(int i=0; i<n; i++){
        int sla=k-i;
        for(int j=0; j<n; j++){
            
        }
    }

    return 0;
}

/*
    vi wall(n);
    for(int i=n-1; i>=0; i--){
        int sla; cin>>sla;
        wall[i]=sla;
    }

    int smaller=0;

    for(int i=0; i<(n-k); i++){
        int cont=k;
        int small=0;

        while(cont>0){
            if((wall[i]+cont)>small){
                small=wall[i]+cont;
            }
        }

        if(smaller>small) smaller = small;

        for(int j=k; j>0; j--){
            if(j==0){
                vec[i]=wall[i+k]+j+1;
            }else{
                if(wall[i+k]+j+1<vec[i]){
                    vec[i]=wall[i+k]+j+1;
                }
            }
            
        }
    }

    cout<<smaller<<endl;
*/