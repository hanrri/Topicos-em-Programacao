// NOIC (Loops) — exercício de aula — Fibonacci
// Ideia: Modo 1: imprime os termos até x; modo 2: calcula o x-ésimo termo iterativamente.
// Status: sem exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int choise, x, first=0, second=1;
    cin>>choise>>x;

    if(choise==1)
    {
        cout<<first<<endl<<second<<endl;
        for(;second+first<=x;)
        {
            int temp;
            temp=second;
            second+=first;
            first=temp;
            cout<<second<<endl;
        }
    }else
    {
        for(int i=0; i<x-2; i++)
        {
            int temp;
            temp=second;
            second+=first;
            first=temp;
        }
        if(x==1)
        {
            cout<<"0"<<endl;
        }else
        {
            cout<<second<<endl;
        }
    }
    return 0;
}
