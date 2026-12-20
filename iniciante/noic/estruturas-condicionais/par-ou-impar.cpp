// NOIC (Estruturas condicionais) — origem não identificada — Par ou Ímpar
// Ideia: Se a soma for par imprime "Bino", senão "Cino".
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int b,c;
    cin >>b>>c;
    if(((b+c)%2)==0)
    {
        cout << "Bino";
    }else
    {
        cout << "Cino";
    }

    return 0;
}
