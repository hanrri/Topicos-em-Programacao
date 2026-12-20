// NOIC (Loops) — anotações de aula — (exercícios da aula)
// Ideia: Exemplos de while/for (quase todos comentados); o trecho ativo imprime de 1 a n.
// Status: não compila
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*
    int x=1,y=1;
    x = x + y;
    x = x - y;
    x = x * y;
    x = x / y;

    x+=y;
    x-=y;
    x*=y;
    x/=y;
    */

    /*
    int n;
    cin>>n;
    int i=1;
    while(i<=n)
    {
        cout<<i<< " ";
        i++;
    }
    */

    /*
    int n;
    cin>>n;
    int i=n;
    while(i>0)
    {
        cout<<i<<" ";
        i--;
    }
    */

    /*
    int numero;
    int soma = 0;
    cout << "Digite os números para somar (insira 0 para parar):\n";
    cout << "Insira um número: ";
    cin >> numero;
    while (numero != 0) {
        soma += numero;
        cout << "Insira um número: ";
        cin >> numero;
    }
    cout << "A soma dos números inseridos é: " << soma << "\n";
    */

    /*
    int numeroSecreto = 47;

    int palpite;
    bool acertou = false;

    cout << "Bem-vindo ao jogo de adivinhação!\n";
    cout << "Tente adivinhar o número entre 1 e 100.\n";

    while (!acertou) {
        cout << "Insira seu palpite: ";
        cin >> palpite;

        if (palpite == numeroSecreto) {
            acertou = true;
        } else if (palpite < numeroSecreto) {
            cout << "O número secreto é maior. Tente novamente!\n";
        } else {
            cout << "O número secreto é menor. Tente novamente!\n";
        }
        cout << "Parabéns! Você acertou o número secreto " << numeroSecreto << "!\n";
    */

    int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cout << i << " ";
    }
    cout << "\n";


    return 0;
}
