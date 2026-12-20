// Curso de maratona, lista 2 — origem não identificada — (não identificado) equação x² + √x = C
// Ideia: Busca binária em long double sobre x em [1, 1e11] para resolver x² + √x = C.
// Status: incompleto
#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vii;
typedef map<int, int> mpii;
typedef map<string, int> mpsi;
typedef long double ld;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;
const int MOD = 1e9 + 7;

#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define sz(x) (int)(x).size()
#define endl '\n'

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ld c;
    if(!(cin>>c)) return 0;

    ld inicio=1.0, fim=100000000000.0;

    for(int i=0; i<100; i++){
        ld meio = (inicio+fim)/2;
        ld resultado = (meio * meio) + sqrt(meio);

        if(resultado==c){
            break;
        }else if(resultado>c){
            fim = meio;
            continue;
        }else {
            inicio = meio;
            continue;
        }
    }


    return 0;
}