// Maratona de Programação da SBC 2025 — Sub-Regional Brasil do ICPC (13/09/2025) — Problema J: João João
// Ideia: marca quais dos 4 níveis de dificuldade aparecem e conta os ausentes.
// Status: aceito (Codeforces Gym 106073)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int tarefas[10], cont=0;
    bool dificuldade[4] = {false, false, false, false};
    for(int i=0; i<10; i++)
    {
        cin>>tarefas[i];
        if(tarefas[i]==1 && dificuldade[0]==false)
        {
            dificuldade[0]=true;
        }else if(tarefas[i]==2 && dificuldade[1]==false)
        {
            dificuldade[1]=true;
        }else if(tarefas[i]==3 && dificuldade[2]==false)
        {
            dificuldade[2]=true;
        }else if(tarefas[i]==4 && dificuldade[3]==false)
        {
            dificuldade[3]=true;
        }
    }
    for(int i=0; i<4; i++){
        if(dificuldade[i]==false)
        {
            cont++;
        }
    }
    cout<<cont;

    return 0;
}
