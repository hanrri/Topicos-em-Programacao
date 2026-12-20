// Tópicos em Programação — Teste: Torre de Hanói (recursão)
// Ideia: recursão clássica: move n-1 discos para o auxiliar, move o disco n, move n-1 para o destino; função 'sla' inacabada
// Status: não compila

#include <bits/stdc++.h>

//#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;
typedef stack<int> st;

int n;

void towerOfHanoi(int n, char inicio, char auxiliar, char fim){
    if(n>=1){
        towerOfHanoi(n-1, inicio, fim, auxiliar);
        cout<<"disco "<<n<<" se moveu de "<<inicio<<" para "<<fim<<endl;
        towerOfHanoi(n-1, auxiliar, inicio, fim);
    }
}

void sla(int n, char inicio, char auxiliar, char fim){
    if(n==1){
        cout<<"disco "<<n<<" se moveu de "<<inicio<<" para "<<fim<<endl;
    }else if(n==2){
        cout<<"disco "<<n
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin>>n;
    char source='a', auxiliary='b', target='c';
    towerOfHanoi(n, source, auxiliary, target);

    return 0;
}