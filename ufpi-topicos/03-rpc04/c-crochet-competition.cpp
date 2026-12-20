// RPC 2026 — 4ª Atividade (16/05/2026) — Problema C: Crochet Competition
// Ideia: converte dia/hora em minutos da semana, calcula a diferença circular (mesmo instante = 7 dias) e formata em dias/horas/minutos
// Status: passa no exemplo

#include <bits/stdc++.h>

#define endl '\n'
using namespace std;
typedef vector<int> vi;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string dinicio, dfim;
    ll thinicio, tminicio, thfim, tmfim;
    char dois_pontos;

    cin >> dinicio >> thinicio >> dois_pontos >> tminicio;
    cin >> dfim >> thfim >> dois_pontos >> tmfim;

    tminicio += 60 * thinicio;
    tmfim += 60 * thfim;

    ll tdtotal = 0, thtotal = 0, tmtotal = 0;

    map<string, int> dias = {{"Mon", 0}, {"Tue", 1}, {"Wed", 2}, {"Thu", 3}, {"Fri", 4}, {"Sat", 5}, {"Sun", 6}};

    if (dias[dinicio] == dias[dfim]) {
        tmtotal = tmfim - tminicio;
        if (tmtotal < 0) {
            tmtotal += 7 * 24 * 60;
        } 
        else if (tmtotal == 0) {
            tmtotal = 7 * 24 * 60;
        }
    } 
    else if (dias[dinicio] < dias[dfim]) {
        tmtotal = (dias[dfim] - dias[dinicio]) * 24 * 60 + (tmfim - tminicio);
    } 
    else {
        tmtotal = (7 - dias[dinicio] + dias[dfim]) * 24 * 60 + (tmfim - tminicio);
    }

    if (tmtotal >= 60) {
        thtotal = tmtotal / 60;
        tmtotal %= 60;

        if (thtotal >= 24) {
            tdtotal = thtotal / 24;
            thtotal %= 24;
        }
    }

    vector<string> partes;
    
    if (tdtotal > 0) {
        partes.push_back(to_string(tdtotal) + (tdtotal == 1 ? " day" : " days"));
    }
    if (thtotal > 0) {
        partes.push_back(to_string(thtotal) + (thtotal == 1 ? " hour" : " hours"));
    }
    if (tmtotal > 0) {
        partes.push_back(to_string(tmtotal) + (tmtotal == 1 ? " minute" : " minutes"));
    }

    if (partes.size() == 3) {
        cout << partes[0] << ", " << partes[1] << ", " << partes[2] << '\n';
    } else if (partes.size() == 2) {
        cout << partes[0] << " and " << partes[1] << '\n';
    } else if (partes.size() == 1) {
        cout << partes[0] << '\n';
    } else {
        cout << "0 minutes\n";
    }
    
    return 0;
}