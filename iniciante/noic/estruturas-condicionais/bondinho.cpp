// NOIC (Estruturas condicionais) — OBI 2017, Fase 1, Programação Nível Júnior — Bondinho
// Ideia: Imprime S se alunos + monitores ≤ 50, senão N.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,m;
    cin >>a>>m;
    if(a+m>50)
    {
        cout << "N";
    }else
    {
        cout << "S";
    }

    return 0;
}
