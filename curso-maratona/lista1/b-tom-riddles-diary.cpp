// Curso de maratona, lista 1 — [Inferência] Codeforces 855A — Tom Riddle's Diary
// Ideia: set<string> com os nomes já vistos; imprime YES se o nome já está no conjunto, senão NO e insere.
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

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    set<string> names;
    string name;

    cin>>n;
    
    while(n--){
        cin>>name;
        if((names.find(name))==names.end()){
            names.insert(name);
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }

    return 0;
}

