// NOIC (Loops) — exercício de aula — Tabuada
// Ideia: Laço while de 1 a 10 imprimindo "x * i = x·i".
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x,i=1;
    cin>>x;
    while(i<=10)
    {
        cout<<x<<" * "<<i<<" = "<<x*i<<endl;
        i++;
    }

    return 0;
}
