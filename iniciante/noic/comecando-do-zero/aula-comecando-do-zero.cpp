// NOIC (Começando do zero) — anotações de aula — (exercícios da aula)
// Ideia: Testes de cout, variáveis e divisão; ativo só o trecho que lê dois valores e imprime a divisão.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main(){
    /*
    cout << 1998 << endl;
    cout << 3 << " " << 1 << endl;
    cout << ((2+3)-1)*3 / 2 % 5 << endl;
    cout << "Hello World" << endl;
    */

    /*
    int idade = 33;
    bool vivo = true;
    char letra_favorita = 'h';
    double dolar = 1.5;

    vivo = false;
    dolar = dolar +1;
    dolar++;
    dolar--;
    letra_favorita = 'i';

    idade = idade +1;
    cout << dolar - 0.5 << endl;
    cout << "Minha letra favorita é: " << letra_favorita << endl;
    */

    int anos_de_trabalho;
    double saldo_bancario;

    cin >> anos_de_trabalho >> saldo_bancario;
    cout << anos_de_trabalho/saldo_bancario << endl;

    return 0;
}
