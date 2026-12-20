// RPC 2026 — 4ª Atividade (16/05/2026) — Problema J: Jump (versão 2)
// Ideia: mesma ideia (Euclides estendido + inverso modular), mas com estados mod n, histórico do ciclo, margem mínima para pular ciclos e tempo total em __int128
// Status: passa no exemplo

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

// Algoritmo de Euclides Estendido
long long extGCD(long long a, long long b, long long &x, long long &y) {
    if (b == 0) { x = 1; y = 0; return a; }
    long long x1, y1;
    long long d = extGCD(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}

// Inverso modular seguro
long long modInverse(long long a, long long m) {
    if (m == 1) return 0;
    long long x, y;
    extGCD(a, m, x, y);
    return (x % m + m) % m;
}

// Função para imprimir os números colossais (128 bits)
void print128(__int128 n) {
    if (n == 0) { cout << 0 << "\n"; return; }
    string s;
    while (n > 0) {
        s += (char)('0' + (n % 10));
        n /= 10;
    }
    reverse(s.begin(), s.end());
    cout << s << "\n";
}

int main() {
    // Otimização de I/O para questões de maratona
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long N, E_initial;
    if (!(cin >> N >> E_initial)) return 0;

    // PRÉ-CÁLCULO: Para cada e = E % N, qual o menor 'k' saltos até a próxima batida?
    vector<long long> jump_k(N, -1);
    int count_initialized = 0;

    for (long long x = 1; x <= 2 * N; ++x) {
        long long C = (x * (x - 1) / 2) % N;
        long long g = std::gcd(x, N);
        if (C % g == 0) {
            long long A = x / g;
            long long B = C / g;
            long long M = N / g;
            long long invA = modInverse(A, M);
            long long e0 = (B * invA) % M;
            
            for (int i = 0; i < g; ++i) {
                long long e = (e0 + i * M) % N;
                if (jump_k[e] == -1) {
                    jump_k[e] = x;
                    count_initialized++;
                }
            }
        }
        if (count_initialized == N) break; // Todos estados cobertos
    }

    // Estruturas de Memória para o Fast-Forward
    vector<long long> visited_step(N, -1);
    vector<long long> history_E;
    vector<__int128> history_T;
    vector<long long> history_e;
    vector<long long> history_k;

    __int128 T = 0;
    long long E = E_initial;
    long long step = 0;

    // SIMULAÇÃO
    while (E > 0) {
        long long e = E % N;

        // SE DETECTAR UM CICLO (o mesmo estado E % N visto novamente)
        if (visited_step[e] != -1) {
            long long start_idx = visited_step[e];
            long long E_old = history_E[start_idx];
            __int128 T_old = history_T[start_idx];
            long long delta_E = E - E_old;

            // Se energia aumenta no ciclo, é infinito!
            if (delta_E >= 0) {
                cout << "infinity\n";
                return 0;
            }

            long long D = -delta_E; // Queda de energia ao longo do ciclo
            long long min_margin = 2000000000000000000LL; 
            long long K = 0;

            for (int i = start_idx; i < step; ++i) {
                long long d_i = history_E[i] - E_old;
                long long k_i = history_k[i];
                long long margin = d_i - k_i + 1;
                if (margin < min_margin) min_margin = margin;
                K += k_i;
            }

            long long C = 0; // Quantidade de vezes que podemos repetir o ciclo sem a energia zerar
            if (E + min_margin > 0) {
                C = (E + min_margin - 1) / D;
            }

            if (C > 0) {
                __int128 delta_T_first = T - T_old;
                __int128 term1 = delta_T_first + (__int128)K * (E - E_old);
                __int128 total_time = (__int128)C * term1 - (__int128)K * D * C * (C - 1) / 2;

                T += total_time;
                E -= C * D;

                // Limpa rastros para prosseguir simulação no novo T e E
                fill(visited_step.begin(), visited_step.end(), -1);
                history_E.clear(); history_T.clear();
                history_e.clear(); history_k.clear();
                step = 0;
                continue;
            } else {
                visited_step[e] = -1;
            }
        }

        visited_step[e] = step;
        history_E.push_back(E);
        history_T.push_back(T);
        history_e.push_back(e);

        long long k = jump_k[e];
        history_k.push_back(k);

        // Se saltarmos 'k' mas a energia não durar
        if (k > E) {
            T += (__int128)E * (E + 1) / 2; // Acaba o que sobrou até exaustão
            E = 0;
            break;
        } else {
            // Conseguimos alcançar a próxima batida
            __int128 time_added = (__int128)k * E - (__int128)k * (k - 1) / 2;
            T += time_added;
            E = E - k + 2; // -k saltos, +1 energia base, +1 por cair na batida
        }
        step++;
    }

    print128(T);
    return 0;
}