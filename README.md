# Tópicos em Programação · UFPI

Soluções em C++ para problemas de programação competitiva resolvidos na disciplina **Tópicos em Programação** (Ciência da Computação, UFPI). A maioria vem do UVa Online Judge.

## Competição 02

| Arquivo | Problema |
| :--- | :--- |
| `addAll-10954.cpp` | UVa 10954 · Add All |
| `andysFirstDicionary.cpp` | Andy's First Dictionary |
| `argus.cpp` | Argus |
| `beatTheSpreed.cpp` | Beat the Spread! |
| `conformity.cpp` | Conformity |
| `contestScoreboard-10258.cpp` | UVa 10258 · Contest Scoreboard |
| `ferryLoadingIII-10901.cpp` | UVa 10901 · Ferry Loading III |
| `hardwoodEspecies.cpp` | Hardwood Species |
| `parenthesesBalance-673.cpp` | UVa 673 · Parentheses Balance |
| `trail.cpp` | Reordenação de vagões com pilha (estilo *Rails*) |
| `whatIsTheMedian.cpp` | What is the Median? |
| `wordScamble.cpp` | Word Scramble |

Estruturas usadas: `priority_queue` (Add All, Argus, What is the Median?), `stack` (Parentheses Balance, trilho de vagões), `map`/`set` (Andy's First Dictionary, Conformity, Hardwood Species), além de simulação e ordenação com critérios personalizados.

## Compilar e testar

```bash
g++ -std=c++17 -O2 competicao02/argus.cpp -o argus
./argus < entrada.txt
```

## Licença

[MIT](LICENSE)
