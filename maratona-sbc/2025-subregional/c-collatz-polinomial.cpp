// Maratona de Programação da SBC 2025 — Sub-Regional Brasil do ICPC (13/09/2025) — Problema C: Collatz polinomial
// Ideia: simula o processo com vetor de coeficientes booleanos (até grau 21): divide por x deslocando, ou multiplica por (x+1) com XOR e soma 1.
// Status: passa no exemplo

#include <bits/stdc++.h>
#define TAM 22
using namespace std;

int main()
{
    //cria o vetor da expressão, mas ao contrário, grau zero == indice 0
    int x, cont = 0;
    cin>>x;
    x++;
    bool vec[TAM];
    for(int i=x-1; i>=0; i--)
    {
        cin>>vec[i];
    }
    //completa o resto dos 20 possíveis graus com 0
    for(int i=x; i<TAM;i++)
    {
        vec[i]=0;
    }

    while(1)
    {
        //soma o valor de todo o vetor
        int soma = 0;
        for(int num:vec)
        {
            soma+=num;
        }
        if(soma==1 && vec[0]==true) //se a soma for 1 e o vec[0] for tbm 1 ele vai sair do loop e imprimir o cont
        {
            break;
        }else //senão vai incrementar um no cont e fazer uma das operações
        {
            cont++;
        }

        if(vec[0]==false) //se o termo independente for 0
        {
            for(int i=0; i<TAM-1;i++) //diminui o grau da expressão em 1
            {
                vec[i]=vec[i+1];
            }
            vec[TAM-1]=false;
        }else //se o termo independente for 1
        {
            for(int i=TAM-1; i>=1; i--) //"multiplica" por (x+1)
            {
                bool temp=vec[i];
                vec[i]= vec[i-1];
                vec[i]^=temp;
            }
            vec[0]=false;
        }
    }
    cout<<cont;

    return 0;
}
