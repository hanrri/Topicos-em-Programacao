// Maratona de Programação do SIAC 2026 (UFPI) — Problema I: (nome desconhecido)
// Ideia: percorre a linha e, em cada ocorrência de "ram" (r e a sem diferenciar caixa), troca o 'm' por 'o' preservando a caixa (manipulação de string).
// Status: sem exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<int> vi2;
typedef map<int,int> mp;
typedef map<string,int> mp2;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string line;
    getline(cin, line);

    int tam=line.size();
    for(int i=0; i<tam; i++){
        if(i+2<tam && (line[i] == 'r' || line[i] == 'R') && (line[i+1] == 'a' || line[i+1] == 'A') && line[i+2] == 'm'){
            line[i+2] = 'o';
        }
        if(i+2<tam && (line[i] == 'r' || line[i] == 'R') && (line[i+1] == 'a' || line[i+1] == 'A') && line[i+2] == 'M'){
            line[i+2] = 'O';
        }
    }

    cout<<line<<endl;

    return 0;
}