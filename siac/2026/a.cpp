// Maratona de Programação do SIAC 2026 (UFPI) — Problema A: (nome desconhecido)
// Ideia: lê um inteiro p e imprime boas-vindas ao Primeiro Período se p <= 36, senão ao Segundo Período (condicional simples).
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

    int p; cin>>p;

    if(p<=36) cout<<"Bem vindo ao Primeiro Periodo!\n";
    else cout<<"Bem vindo ao Segundo Periodo!\n";

    return 0;
}