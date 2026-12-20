// Curso de maratona, lista 1 — [Inferência] Codeforces 4C — Registration System
// Ideia: map<string,int> conta quantas vezes cada nome já apareceu; imprime OK na primeira vez ou nome+contador nas seguintes.
// Status: sem exemplo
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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    map<string, int> ws;
    string w;

    cin>>n;
    
    while(n--){
        cin>>w;
        if(ws.find(w)==ws.end()){
            ws.insert({w, 0});
            cout<<"OK"<<endl;
        }else{
            ws[w]++;
            cout<<w<<ws[w]<<endl;
        }
    }

    return 0;
}

