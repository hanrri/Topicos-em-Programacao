// NOIC (Estruturas condicionais) — anotações de aula — (exercícios da aula)
// Ideia: Exemplos de if/else; ativo só o trecho da lâmpada (negação) e do múltiplo de 3 ou 5.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*
    double nota;
    cin >> nota;
    if(nota>=7.5)
    {
        cout << "Aprovado\n";
    }
    if(nota<7.5)
    {
        cout << "Reprovado\n";
    }
    int numero;
    cin >> numero;
    if(numero ==4)
    {
        cout << "ok\n";
    }

    int id;
    cin >> id;
    if(id!=42)
    {
        cout << "Bem vindo!\n";
    }
    if(id==42)
    {
        cout << "Banido!\n";
    }
    */

    /*
    double renda_mensal;
    cin >> renda_mensal;
    cout << "Taxa: ";
    if(renda_mensal<=2112)
    {
        cout << "0%";
    }else if(renda_mensal<=2826.65)
    {
        cout << "15%";
    }else if(renda_mensal<=3751.05)
    {
        cout << "22.5%";
    }else
    {
        cout << "27.5%";
    }
    cout << "\n";

    int minha_altura = 175, altura_inimigo;
    cin >> altura_inimigo;
    if(minha_altura > altura_inimigo)
        {
        cout << "Sou maior";
    }else if(minha_altura < altura_inimigo)
    {
        cout << "Sou menor";
    }else
    {
        cout << "Igual";
    }
    cout << "\n";

    int supino = 50, supino_max;
    cin >> supino_max;
    if(supino_max >= supino)
        {
        cout << "Ok";
    }else
    {
        cout << "F";
    }
    cout << "\n";
    */

    /*
    int idade;
    cin >> idade;
    if (18 <= idade && idade <= 60)
    {
        cout << "Você é obrigado a votar!\n";
    }else
    {
        cout << "Você não é obrigado a votar!\n";
    }

    int numero;
    cin >> numero;
    if(numero % 3 == 0 || numero % 5 == 0)
    {
        cout << "O número inserido é múltiplo de 3 ou de 5.\n" << endl;
    }else
    {
        cout << "O número inserido não é múltiplo de 3 nem de 5.\n" << endl;
    }
    */

    bool lampada_antes;
    cin >> lampada_antes;
    cout << !lampada_antes<<"\n";
    int numero;
    cin >> numero;
    if(!(numero%3==0 || numero %5==0))
    {
        cout << "O numero inserido nao eh multiplo de 3 nem de 5.\n" << endl;
    }else
    {
        cout << "O numero inserido eh multiplo de 3 ou de 5.\n" << endl;
    }

    return 0;
}
