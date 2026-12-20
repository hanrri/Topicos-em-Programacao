// Curso de maratona, lista 1 — [Inferência] Codeforces 1920A — Satisfying Constraints
// Ideia: Intersecta as restrições ≥x e ≤x num intervalo [mínimo, máximo] e desconta os valores proibidos (≠x) distintos que caem dentro dele.
// Status: sem exemplo
#include <bits/stdc++.h>
//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int minimo=INT_MIN, maximo=INT_MAX;
        vector<int> r;

        while(n--){
            int a, x;
            cin>>a>>x;
            if(a==1){
                minimo = max(minimo, x);
            }else if(a==2){
                maximo=min(maximo, x);
            }else{
                r.push_back(x);
            }
        }


        if(minimo>maximo){
            cout<<0<<endl;
            continue;
        }

        set<int> restricoes (r.begin(), r.end());
        int total_possivel= maximo-minimo+1;
        int invalidos=0;

        for(auto it:restricoes){
            if(it>=minimo && it<=maximo){
                invalidos++;
            }
        }

        cout<<max(0, total_possivel-invalidos)<<endl;
    }

    return 0;
}

