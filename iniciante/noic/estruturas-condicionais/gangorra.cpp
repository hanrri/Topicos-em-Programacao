// NOIC (Estruturas condicionais) — OBI 2014, Fase 1, Programação Nível Júnior — Gangorra
// Ideia: Compara os torques p1·c1 e p2·c2 e imprime 0, -1 ou 1.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int p1,c1,p2,c2;
    cin>>p1>>c1>>p2>>c2;
    if(p1*c1==p2*c2)
    {
        cout<<"0";
    }else if(p1*c1>p2*c2)
    {
        cout<<"-1";
    }else
    {
        cout<<"1";
    }
    return 0;
}
