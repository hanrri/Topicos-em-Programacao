// NOIC (Estruturas condicionais) — origem não identificada — Positivo, Negativo ou Nulo
// Ideia: If/else pelo sinal de x.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cin >> x;
    if(x>0)
    {
        cout << "positivo";
    }else if(x<0)
    {
        cout << "negativo";
    }else
    {
        cout << "nulo";
    }

    return 0;
}
