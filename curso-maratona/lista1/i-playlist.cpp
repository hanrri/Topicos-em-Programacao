// Curso de maratona, lista 1 — CSES 1141 — Playlist
// Ideia: Janela deslizante com set: avança o início enquanto o novo elemento já estiver na janela e guarda o maior tamanho.
// Status: passa no exemplo
#include <algorithm>
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>


using namespace std;
using namespace __gnu_pbds;
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
typedef vector<int> vi;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n;
    vi seq(n);

    for(int i=0; i<n; i++){
        cin>>seq[i];
    }

    int inicio=0, maior=0;
    set<int> janela;
    
    for(int fim=0; fim<n; fim++){
        while (janela.count(seq[fim])) {
            janela.erase(seq[inicio]);
            inicio++;
        }

        janela.insert(seq[fim]);

        int tam_atual = fim - inicio + 1;
        maior = max(maior, tam_atual);
    }

    cout<<maior<<'\n';

    return 0;
}