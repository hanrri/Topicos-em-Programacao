// Tópicos em Programação — Teste: comparação de strings sem diferenciar maiúsculas (versão 2)
// Ideia: tenta converter as strings para minúsculas e compará-las com os operadores de string (versão recursiva comentada no topo)
// Status: sem exemplo

#include <bits/stdc++.h>
#include <cctype>
#include <cstddef>
#include <string>

//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;
typedef stack<int> st;

/*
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
*/

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string a, b;
    cin>>a>>b;

    for(auto it:a) 
        a[it]=tolower(it);
    for(auto it:b) 
        b[it]=tolower(it);

    if(a==b)
        cout<<0<<endl;
    else if(a>b)
        cout<<-1<<endl;
    else
        cout<<1<<endl;

    return 0;
}