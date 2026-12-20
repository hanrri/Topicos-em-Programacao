// NOIC (Estruturas condicionais) — origem não identificada — Quadrante
// Ideia: Ifs aninhados pelo sinal de x e de y para dar o quadrante ou "eixos".
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x,y;
    cin>>x>>y;
    if(x>0)
    {
        if(y>0)
        {
            cout<<"Q1";
        }else if(y<0)
        {
            cout<<"Q4";
        }else
        {
            cout<<"eixos";
        }
    }else if(x<0)
    {
        if(y>0)
        {
            cout<<"Q2";
        }else if(y<0)
        {
            cout<<"Q4";
        }else
        {
            cout<<"eixos";
        }
    }else
    {
        cout<<"eixos";
    }

    return 0;
}
