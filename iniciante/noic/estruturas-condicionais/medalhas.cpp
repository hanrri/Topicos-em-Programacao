// NOIC (Estruturas condicionais) — OBI 2016, Fase 2, Programação Nível Júnior — Medalhas
// Ideia: Testa as 6 ordenações possíveis dos três tempos e imprime os nadadores do 1º ao 3º.
// Status: passa no exemplo
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t1, t2, t3;
    cin>>t1>>t2>>t3;
    if(t1<t2 && t2<t3)
    {
        cout<<"1\n2\n3";
    }else if(t2<t1 && t1<t3)
    {
        cout<<"2\n1\n3";
    }else if(t1<t3 && t3<t2)
    {
        cout<<"1\n3\n2";
    }else if(t2<t3 && t3<t1)
    {
        cout<<"2\n3\n1";
    }else if(t3<t1 && t1<t2)
    {
        cout<<"3\n1\n2";
    }else
    {
        cout<<"3\n2\n1";
    }

    return 0;
}
