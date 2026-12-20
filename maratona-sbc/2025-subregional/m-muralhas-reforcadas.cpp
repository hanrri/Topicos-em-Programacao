// Maratona de Programação da SBC 2025 — Sub-Regional Brasil do ICPC (13/09/2025) — Problema M: Muralhas reforçadas
// Ideia: força bruta: testa cada posição do reforço em escada, calcula o mínimo da muralha e fica com o maior mínimo (O(n²)).
// Status: passa no exemplo

#include <bits/stdc++.h>
#define MAX 1000000000
using namespace std;

int main()
{
    int n, k;
    cin>>n>>k;

    int muralha[n];

    for(int i=n-1; i>=0; i--)
    {
        cin>>muralha[i];
    }
    //ok

    int temp, menores_niveis[n], maior_minino=0;;
    for(int i=0; i<n; i++)
    {
        int k_temp=k+i, menor_minimo=MAX;

        for(int j=0;j<n; j++)
        {
            temp=muralha[j];

            if(k_temp<=k && k_temp>0)
            {
                muralha[j]+=k_temp;
            }
            k_temp--;

            if(muralha[j]<menor_minimo)
            {
                menor_minimo=muralha[j];
            }
            muralha[j]=temp;
        }
        menores_niveis[i]=menor_minimo;
        if(menores_niveis[i]>maior_minino)
        {
            maior_minino=menores_niveis[i];
        }
    }
    cout<<maior_minino;

    return 0;
}
