// Curso de maratona, lista 1 — origem não identificada — (não identificado) consultas de contagem em vetor ordenado
// Ideia: Ordena o vetor e responde 5 tipos de consulta (≥x, >x, ≤x, <x, =x) com lower_bound/upper_bound.
// Status: sem exemplo
#include <algorithm>
#include <iostream>
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

typedef long long ll;
typedef vector<int> vi;
typedef stack<int> st;
typedef map<int, int> mp1;
typedef map<string, int> mp2;

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, q;
    cin>>n>>q;

    vi a(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    sort(a.begin(), a.end());

    //lower_bound(begin, end, val): Retorna iterador para o primeiro elemento >= val.
    //upper_bound(begin, end, val): Retorna iterador para o primeiro elemento > val.
    while(q--){
        int op, x;
        cin>>op>>x;

        if(op==1){
            auto it=lower_bound(a.begin(), a.end(), x);
            cout<<n-(it-a.begin())<<'\n';
        }else if(op==2){
            auto it=upper_bound(a.begin(), a.end(), x);
            cout<<n-(it-a.begin())<<'\n';
        }else if(op==3){
            auto it=upper_bound(a.begin(), a.end(), x);
            cout<<n-(a.end()-it)<<'\n';
        }else if(op==4){
            auto it=lower_bound(a.begin(), a.end(), x);
            cout<<n-(a.end()-it)<<'\n';
        }else{
            auto it1=lower_bound(a.begin(), a.end(), x);
            auto it2=upper_bound(a.begin(), a.end(), x);
            cout<<it2-it1<<'\n';
        }
    }

    return 0;
}

