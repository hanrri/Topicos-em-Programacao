// Curso de maratona, lista 1 — origem não identificada — (não identificado) agrupar por valor declarado
// Ideia: Quem diz "a" deve ficar num grupo de exatamente a pessoas: exige freq[a] múltiplo de a e distribui rótulos novos a cada bloco de a pessoas.
// Status: sem exemplo
#include <bits/stdc++.h>
//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

void solve(){
    int n;
    cin>>n;

    vi num(n);
    vi freq(n+1, 0);

    for(int i=0; i<n; i++){
        cin>>num[i];
        freq[num[i]]++;
    }

    for(int i=1; i<=n; i++){
        if(freq[i]%i!=0){
            cout<<"-1\n";
            return;
        }
    }

    int prox_val=1;
    vi resto_vagas(n+1, 0);
    vi val_grupo(n+1, 0);

    for(int it:num){
        if(resto_vagas[it]==0){
            resto_vagas[it]=it;
            val_grupo[it] = prox_val++;
        }

        cout<< val_grupo[it]<< " ";
        resto_vagas[it]--;
    }
    cout<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if(cin>>t){
        while(t--){
            solve();
        }
    }

    return 0;
}