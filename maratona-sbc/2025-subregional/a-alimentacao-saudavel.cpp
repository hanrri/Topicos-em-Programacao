// Maratona de Programação da SBC 2025 — Sub-Regional Brasil do ICPC (13/09/2025) — Problema A: Alimentação saudável
// Ideia: o mínimo de alunos é a soma, sobre as turmas, do maior número de alunos que gosta de uma mesma fruta (máximo por coluna).
// Status: aceito (Codeforces Gym 106073)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int numF, numT;
    cin>>numF>>numT;

    int frutas[numF][numT], maior[numT];
    for(int h=0; h<numT; h++)
    {
        maior[h]=0;
    }

    for(int i=0; i<numF; i++)
    {
        for(int j=0; j<numT; j++)
        {
            cin>>frutas[i][j];
            if(frutas[i][j]>maior[j])
            {
                maior[j]=frutas[i][j];
            }
        }
    }
    int alunos=0;
    for(int i=0; i<numT; i++)
    {
        alunos+=maior[i];
    }
    cout<<alunos;

    return 0;
}
