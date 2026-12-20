// OBI 2023, Fase 2, Programação Nível Sênior (Turno A) — Intervalo Distinto
// Ideia: Lê a sequência e esboça laços sobre os tamanhos de intervalo (força bruta não concluída).
// Status: incompleto
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define forn(i, n) for(int i = 0; i < (n); ++i)

int main(int argc, char** argv)
{
	ll n,m;
	cin >> n;
	vi seq;
	forn(i,n){
		m=0;
		cin >> m;
		seq.push_back(m);
	}
	
	//forn(i,n){
	//	cout << seq[i] << " ";
	//}
	
	ll bigg;
	for(int i = n; i > 1; --i){	
		for(int p = 0; p<n-i+1; ++p){
			
		}
	}
	
	return 0;
}