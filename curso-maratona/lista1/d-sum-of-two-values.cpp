// Curso de maratona, lista 1 — [Inferência] CSES 1640 — Sum of Two Values
// Ideia: Para cada a[i], procura x − a[i] num map de valores já vistos (valor → posição); imprime as duas posições ou -1.
// Status: passa no exemplo
#include <bits/stdc++.h>
#include <iostream>
#include <vector>

//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, x;
    cin>>n>>x;

    map<int, int> numeros;
    
    for(int i=1; i<=n; i++){
        int a;
        cin>>a;

        auto resto = x - a;
        if(numeros.find(resto)!=numeros.end()){
            cout<<numeros[resto]<<" "<<i<<endl;
            return 0;
        }

        numeros[a]=i;
    }

    cout<<"-1"<<endl;
    return 0;
}

