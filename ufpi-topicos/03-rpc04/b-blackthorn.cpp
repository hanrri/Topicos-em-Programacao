// RPC 2026 — 4ª Atividade (16/05/2026) — Problema B: Blackthorn
// Ideia: varre a string procurando a substring "kth"
// Status: passa no exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string n; cin>>n;
    bool sim=false;

    for(int i=0; i<n.size()-2; i++){
        if(n[i]=='k' && n[i+1]=='t' && n[i+2]=='h'){
            cout<<"yes\n";
            sim=true;
            break;
        }
    }

    if(!sim) cout<<"no\n";

    return 0;
}