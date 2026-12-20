// Tópicos em Programação — TP1: anotações de entrada e saída em C++
// Ideia: código de anotação (cin/getline/cin.get, leitura até EOF, freopen); não resolve um problema
// Status: sem exemplo

#include <bits/stdc++.h>
#include <string>

#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

/*
    NOTAS:

*/

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // tornam a entrada e a saída mais eficientes com cin e cout


    int a, b;
    string x; 
    cin >> a >> b >> x;

    char x2, y2;
    cin >> x2; // pula caracteres "brancos"(espacos, nova linha, tabulação, etc)
    cin.get(y2); //usada apenas com char, nao faz essas coisas do cin

    string s; 
    getline(cin, s); //le uma linha inteira de entrada, possivelmente com espacos

    while(cin>>x){
        //code
        //le os elementos da entrada até qu enão haja mais dados disponíveis na entrada
        //Usar se a quantidade de dados for desconhecida
    }

    int a2 = 123, b2 = 456;
    string x3 = "monkey";
    cout << a2 << " " << b2 << " " << x << "\n";
    // prefira o "\n" ao endl

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    //Se quiser usar arquivos para entrada e saída, uma solução fácil é escrever o código
    // como de costume usando fluxos padrão, mas adicione as linhas acima no início do seu código.
    //Assim, o programa lê a entrada do arquivo ”input.txt” e grava a saída no arquivo ”output.txt”

    

    return 0;
}