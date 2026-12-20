// OBI 2015, Fase 1, Modalidade Universitária — Divisores
// Ideia: Testa i até √N; cada divisor i conta 2 (i e N/i), descontando 1 quando i² = N.
// Status: passa no exemplo
#include <bits/stdc++.h>
#include <algorithm>

using namespace std;
typedef long long ll;
#define endl '\n'


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin>>n;
    
    ll divn=0;
    
    for(ll i=1; i*i<=n; i++){
        if(n%i==0) divn+=2;
        if(i*i==n) divn--;
    }
    
    cout<<divn<<endl;
    
    return 0;
} 