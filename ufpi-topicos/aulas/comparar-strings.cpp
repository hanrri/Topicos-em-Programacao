// Tópicos em Programação — Teste: comparação de strings sem diferenciar maiúsculas
// Ideia: compara caractere a caractere recursivamente após tolower; imprime 0, 1 ou -1
// Status: sem exemplo

#include <bits/stdc++.h>
#include <cctype>
#include <string>

//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;
typedef stack<int> st;

int tam, cont=-1;

int confere(string a, string b){
    cont++;
    if(cont==tam) return 0;
    else{
        if(isalpha(a[cont]))
            a[cont] = tolower(a[cont]);
        if(isalpha(b[cont]))
            b[cont] = tolower(b[cont]);

        if(a[cont]==b[cont])
            return confere(a, b);
        else if(a[cont]>b[cont])
            return 1;
        else
            return -1;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string a, b;
    cin>>a>>b;
    tam = a.size();
    cout<<confere(a, b)<<endl;

    return 0;
}