// NOIC (Estruturas condicionais) — OBI 2014, Fase 1, Programação Nível Júnior — Flíper
// Ideia: Ifs sobre as duas portas P e R para decidir a saída A, B ou C.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    bool p,r;
    cin >> p >> r;
    if(p==0)
    {
        cout << "C";
    }else
    {
        if(r==0)
        {
            cout << "B";
        }else
        {
            cout << "A";
        }
    }
}
