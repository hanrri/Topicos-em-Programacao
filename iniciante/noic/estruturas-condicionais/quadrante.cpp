// NOIC (Estruturas condicionais) — origem não identificada — Quadrante
// Ideia: Primeiro testa se o ponto está em um eixo; depois decide o quadrante pelo sinal de x e de y.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x,y;
    cin>>x>>y;
    if(x==0 || y==0)
    {
        cout<<"eixos";
    }else if(x>0 && y>0)
    {
        cout<<"Q1";
    }else if(x<0 && y>0)
    {
        cout<<"Q2";
    }else if(x<0 && y<0)
    {
        cout<<"Q3";
    }else
    {
        cout<<"Q4";
    }

    return 0;
}

