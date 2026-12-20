// RPC 2026 — 4ª Atividade (16/05/2026) — Problema J: Jump
// Ideia: teoria dos números: pré-calcula com Euclides estendido/inverso modular o número de pulos até a próxima coincidência para cada energia mod 2n; simula detectando ciclos e acelera com somatórios em __int128
// Status: passa no exemplo

#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

//funcao do algoritmo de euclides para resolver uma equacao diofantina
//no caso ela vai ser a equação para descobrir o inverso de a
ll euclides(ll a, ll m, ll& x, ll& y){
    if(m == 0){
        x=1;
        y=0;
        return a;
    }
    ll x1, y1;
    ll d = euclides(m, a % m, x1, y1);
    x = y1;
    y = (ll)((__int128)x1 - ((__int128)y1 * (a / m)));
    return d;
}

//funcao apenas para descobrir o inverso de a, dado um m
ll modInverso(ll a, ll m){
    if(m == 1) return 0;

    ll x, y;
    ll d = euclides(a, m, x, y);
    return (ll)(((__int128)x % m + m) % m);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, e;
    cin>>n>>e;

/*
    TEM QUE IR DIVIDINDO ESSE CALCULO DURANTE O CODIGO!!!!!!

    pega o inverso modular de a pra descobrir os valores de x
    
    x cong (b%m)*inv_a (mod m)
    b%m pra diminuir números, já que não faz diferença,
    tipo oq fez com o e

    UM DOS MODOS DE CALCULAR O TEMPO DADO K PULOS
    t=t+(k*e)-(k*(k-1))/2

*/

    //vetor dos valores de k, para a consulta
    //dado uma energia a, eu vou precisar de b pulos para a proxima coincidencia
    vector<ll> val_k(2*n, -1);
    /*
    e + e-1 + e-2 + ... + e-(k-1) = multiplo_n
    k pulos(0 até k-1)

    soma de gauss:
    (e + e-(k-1))k/2 = multiplo_n
    2ke - k(k-1) = multiplo_de_2n

    transforma em equação modular:
    2ke cong k(k-1) (mod 2n)

    vamos reduzir nosso e ao máximo em 2n:
    e cong x (mod 2n)

    substituindo:
    2kx cong k(k-1) (mod 2n)

    aaaaaaaa:
    g=gdc(2k, 2n)

    aaaaaaaa:
    (2k/g)x cong (k(k-1))g (mod (2n)/g)

    aaaaaaaa:
    a = (2k/g)
    b = k(k-1)/g
    m = 2n/g

    substituindo:
    ax cong b (mod m)
    */
    for(ll k=1; k<=2*n; k++){
        ll c = k*(k-1);
        ll g = gcd(2*k,2*n);

        //caso de uma coincidencia dado um valor de x, gravamos o valor no vetor de valores de k
        if(c % g == 0){
            ll a = (2*k)/g;
            ll b = c/g;
            ll m = (2*n)/g;

            /*
            calculo aqui!!! botar dps
            */
            ll inv_a = modInverso(a, m);
            ll x0 = ((b%m)*inv_a)%m;

            //vamos descompactar nossos valores para preencher corretamente o vetor de valores de k
            for(int i = 0; i < g; i++){
                ll x = (x0+i*m)%(2*n);
                if(val_k[x] == -1){
                    val_k[x] = k;
                }
            }
        }
    }

    //guardar os dados do estado naquele momento
    vector<ll> e_visitado(2*n, -1);
    vector<ll> t_visitado(2*n, -1);
    vector<ll> k_visitado(2*n, -1);

    ll t_total = 0;
    ll acumula_pulos = 0;

    while(e > 0){
        ll atual = e%(2*n); //nada mais do que o x que a gente calculou lá em cima
        ll quant_pulos = val_k[atual];

        if(quant_pulos>e){
            //sem nenhuma coincidencia aqui
            //vai apenas pegar a energia e zerar ela, uma PA de e até 1
            t_total += (e*(e+1))/2;
            cout<<t_total<<endl;
            break;
        }

        ll delta_e, e_prox;
        if(quant_pulos != -1){
            //a gente espia o nosso próximo e%2n
            e_prox = e-quant_pulos+2;
            //calcula essa variacao de energia
            delta_e = e_prox-e;
            
            if(delta_e >= 0){
                //se a energia não diminui de um pulo para o outro, opa, infinito
                //no caso infinito só acontece com um ciclo de 1 ou dois pulos
                //ex mínimo: n=7 e=4; n=7 e=8
                cout<<"infinity"<<endl;
                return 0;
            } else {
                if(e_visitado[atual] != -1){ //um ciclo é encontrado, paramos em um e%2n já visto anteriormente
                    //consulta todos os dados do primeiro momento do ciclo
                    ll e_antes = e_visitado[atual];
                    ll t_antes = t_visitado[atual];
                    ll k_antes = k_visitado[atual];

                    //vamos calcular as variações do início do ciclo para o fim do ciclo
                    ll perda_ciclo = e_antes-e;
                    ll t1 = t_total-t_antes;
                    ll k_total = acumula_pulos-k_antes;

                    if(e > 2*n){ //margem de segurança para não tirarmos todos os ciclos e 
                                 //ele morrer no meio do último
                        ll ciclo = (e-2*n)/perda_ciclo;
                        if(ciclo > 0){
                            //transforma tudo em __int128 pq isso estoura a ll
                            __int128 H = ciclo;
                            __int128 T1 = t1;
                            __int128 K_TOTAL = k_total;
                            __int128 PERDA_E = perda_ciclo;
                            
                            //calcula o tempo total dentro de um ciclo
                            /*
                            calculo do somatório aqui! botas dps
                            */
                            __int128 tempo_ciclo = H*T1-(K_TOTAL*PERDA_E*H*(H+1))/2;
                            t_total += (ll)tempo_ciclo;
                            
                            //calcula o e após tiramos todos os ciclos
                            e -= (ll)(H*PERDA_E);
                            //atualiza os pulos dados nesse ciclo
                            acumula_pulos += (ll)(H*K_TOTAL);
                            
                            //zera o vetor dos e's encontrados para não encontrarmos um ciclo já retirado
                            fill(e_visitado.begin(), e_visitado.end(), -1);
                            continue;
                        }
                    }
                    e_visitado[atual] = -1; //garante q não calcula mais ciclos quando a energia está no fim
                } else {
                    //grava todos os dados do momento atual para comparações futuras
                    e_visitado[atual] = e;
                    t_visitado[atual] = t_total;
                    k_visitado[atual] = acumula_pulos;
                }
                //atualiza o tempo com os pulos dado do atual momento até a coincidencia
                /*
                calculo aqui!!! botar dps
                */
                t_total += quant_pulos * e-(quant_pulos*(quant_pulos-1))/2;
                //aumenta os pulos dados do atual momento até a coincidência
                acumula_pulos += quant_pulos;
                //atualiza a energia
                e = e_prox;
            }
        } else {
            //se ele só morrer no final, imprime o tempo total
            cout << t_total << endl;
            break;
        }
    }

    return 0;
}