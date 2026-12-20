// RPC 2026 — 2ª Atividade (14/03/2026) — Problema E: Photo Encoding
// Ideia: conta quantos pixels há em cada distância e, conforme a paridade da distância, estima o menor n que comporta essa quantidade na diagonal; responde o máximo
// Status: passa no exemplo

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, maior;
    cin>> n;
    int points[n];
    for(int i=0; i<n; i++){
        cin>>points[i];
        if(i==0) maior = points[i];
        else{
            if(points[i]>maior) maior = points[i];
        }
    }
    
    int num[maior+1]={};
    
    for(int i=0; i<n; i++){
        num[points[i]]++;
    }
    
    int cont=0, min, maior2;
    for(int i=0; i<=maior; i++){
        if(i==0) maior2 = num[i];
        if(num[i]==0) continue;
        else{
            if(i%2==0){
                num[i]-=1;
                while(num[i]>0){
                    num[i]=num[i]-2;
                    cont++;
                }
                num[i]=cont;
                cont = 0;
            }else{
                num[i]-=2;
                while(num[i]>0){
                    num[i]=num[i]-2;
                    cont++;
                }
                num[i]=cont;
                cont = 0;
            }
            
            if((i%2)==0) min = i/2 + 1;
            else min = i/2 + 2;
            num[i]=num[i]+min;
        }
        if(num[i]>maior2){
            maior2=num[i];
        }
    }
    
    cout<<maior2<<"\n";
    return 0;
}