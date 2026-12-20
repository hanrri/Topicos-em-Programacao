// OBI 2023, Fase 2, Programação Nível Sênior (Turno A) — Grupos de Trabalho
// Ideia: Tentativa com map de vetores para pares e trios e comparação por laços aninhados (inacabada).
// Status: não compila
#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>
#include <map>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define forn(i, n) for(int i = 0; i < (n); ++i)

int gostam

int main(){
	int e,m,d;
	cin >> e >> m >> d;
	
	map<int, vi> gostam, Ngostam, time;
	
	forn(i, m){
		int n;
		vi duplas;
		
		forn(p,2){
			cin >> n;
			duplas.push_back(n);
		}
		
		sort(duplas.begin(), duplas.end());
		
		gostam[i] = duplas;
		duplas.clear();
		
		
		/*vi vetor = gostam[i];
		forn(h,2){
			cout << vetor[h] << " ";
		}*/
	}
	
	forn(i, d){
		int n;
		vi duplas;
		
		forn(p,2){
			cin >> n;
			duplas.push_back(n);
		}
		
		sort(duplas.begin(), duplas.end());
		
		Ngostam[i] = duplas;
		duplas.clear();
		
		/*vi vetor = gostam[i];
		forn(h,2){
			cout << vetor[h] << " ";
		}*/
	}
	
	forn(i,e/3){
		int n;
		vi trio;
		
		forn(p,3){
			cin >> n;
			trio.push_back(n);
		}
		
		sort(trio.begin(), trio.end());
		
		time[i] = trio;
		trio.clear();
	}
	
	for(cosnt auto& tres:time){ //first dos times
		for(int num1 : tres.second){ //second dos trios -> os alunos
			int verificacao = 0, restricao;
			for(cosnt auto& par1:gostam){ //first das duplas que gostam
				for(int num2 : par1.second){ //second das duplas que n gostam -> os alunos 
					if(num1 == num2) verificacao++;
				}
			}
			
			for(cosnt auto& par1:Ngostam){
				for(int num : par1.second){
					
				}
			}
			
		}
	}
	
	
	return 0;
}