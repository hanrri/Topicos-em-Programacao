// NOIC (Estruturas condicionais) — origem não identificada — Zerinho ou Um
// Ideia: Compara as escolhas de A, B e C; imprime quem ficou sozinho ou * se as três forem iguais.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    if(a==b && a==c)
    {
        cout<<"*";
    }else if(a==b && a!=c)
    {
        cout<<"C";
    }else if(a!=b && a==c)
    {
        cout<<"B";
    }else
    {
        cout<<"A";
    }

    return 0;
}
