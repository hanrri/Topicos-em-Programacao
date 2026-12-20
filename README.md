# Tópicos em Programação · UFPI

[![exemplos](https://github.com/hanrri/Topicos-em-Programacao/actions/workflows/exemplos.yml/badge.svg)](https://github.com/hanrri/Topicos-em-Programacao/actions/workflows/exemplos.yml)
![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
[![MIT](https://img.shields.io/badge/licen%C3%A7a-MIT-green)](LICENSE)

Soluções em C++ para problemas do [UVa Online Judge](https://onlinejudge.org) resolvidos na disciplina **Tópicos em Programação** (Ciência da Computação, UFPI). O foco desta lista são as estruturas de dados da STL: filas de prioridade, pilhas, filas, `map` e `set`.

Cada solução compila e passa nos exemplos do próprio enunciado, conferidos pelo GitHub Actions a cada push.

## Competição 02

| UVa | Problema | Ideia principal |
| ---: | :--- | :--- |
| [483](https://onlinejudge.org/external/4/483.pdf) | [Word Scramble](competicao02/483-word-scramble.cpp) | Inverter cada palavra mantendo os espaços (`reverse`) |
| [514](https://onlinejudge.org/external/5/514.pdf) | [Rails](competicao02/514-rails.cpp) | Simular a estação com uma pilha (`stack`) |
| [673](https://onlinejudge.org/external/6/673.pdf) | [Parentheses Balance](competicao02/673-parentheses-balance.cpp) | Pilha de aberturas: cada fechamento precisa casar com o topo |
| [1203](https://onlinejudge.org/external/12/1203.pdf) | [Argus](competicao02/1203-argus.cpp) | Fila de prioridade de eventos por (tempo, id) |
| [10107](https://onlinejudge.org/external/101/10107.pdf) | [What is the Median?](competicao02/10107-what-is-the-median.cpp) | Mediana dinâmica com duas filas de prioridade (máximo e mínimo) |
| [10226](https://onlinejudge.org/external/102/10226.pdf) | [Hardwood Species](competicao02/10226-hardwood-species.cpp) | Contagem com `map` ordenado e porcentagem com 4 casas |
| [10258](https://onlinejudge.org/external/102/10258.pdf) | [Contest Scoreboard](competicao02/10258-contest-scoreboard.cpp) | Placar com penalidades e ordenação por critérios múltiplos |
| [10812](https://onlinejudge.org/external/108/10812.pdf) | [Beat the Spread!](competicao02/10812-beat-the-spread.cpp) | Resolver o sistema soma/diferença e checar paridade e sinal |
| [10815](https://onlinejudge.org/external/108/10815.pdf) | [Andy's First Dictionary](competicao02/10815-andys-first-dictionary.cpp) | Extrair palavras em minúsculas num `set` |
| [10901](https://onlinejudge.org/external/109/10901.pdf) | [Ferry Loading III](competicao02/10901-ferry-loading-iii.cpp) | Simulação com uma fila para cada margem do rio |
| [10954](https://onlinejudge.org/external/109/10954.pdf) | [Add All](competicao02/10954-add-all.cpp) | Guloso: somar sempre os dois menores (fila de prioridade, como em Huffman) |
| [11286](https://onlinejudge.org/external/112/11286.pdf) | [Conformity](competicao02/11286-conformity.cpp) | Contar combinações de disciplinas com `map<set<int>, int>` |

## Testar

```bash
./testar.sh          # compila tudo e confere os exemplos
./testar.sh 10954    # só um problema
```

O script compila cada arquivo com `g++ -std=c++17 -O2`, roda com `exemplos/<id>/entrada.txt` e compara com `exemplos/<id>/saida.txt`. Os exemplos são os dos enunciados do UVa.

Para rodar uma solução à mão:

```bash
g++ -std=c++17 -O2 competicao02/1203-argus.cpp -o argus
./argus < exemplos/1203/entrada.txt
```

## Estrutura

```text
.
├── competicao02/    soluções, nomeadas <id-uva>-<nome>.cpp
├── exemplos/<id>/   entrada e saída de exemplo de cada problema
└── testar.sh
```

## Licença

[MIT](LICENSE). Os enunciados e exemplos pertencem ao UVa Online Judge.
