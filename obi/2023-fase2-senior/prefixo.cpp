// OBI 2023, Fase 2, Programação Nível Sênior (Turno A) — Prefixo
// Ideia: Troca as palavras para que a menor fique em p1 e conta os caracteres iguais desde o início até a primeira diferença.
// Status: passa no exemplo
#include <iostream>
#include <vector>
#include <string>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define forn(i, n) for(int i = 0; i < (n); ++i)


int main(){
	ll n;
	cin >> n;
	string p1;
	cin >> p1;
	
	ll m;
	cin >> m;
	string p2;
	cin >> p2;
	
	if(n>m){
		string temp = p2;
		p2=p1;
		p1=temp;
		
		int tempp = m;
		m=n;
		n=tempp;
	}
	
	int verificacao=0;
	forn(i,n){
		if(p1[i] == p2[i]){
			verificacao++;
		}else{
			break;
		}
	}
	
	cout << verificacao;
	
	return 0;
}