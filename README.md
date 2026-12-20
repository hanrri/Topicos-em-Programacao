# Competitive Programming

[![exemplos](https://github.com/hanrri/competitive-programming/actions/workflows/exemplos.yml/badge.svg)](https://github.com/hanrri/competitive-programming/actions/workflows/exemplos.yml)
![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
[![Codeforces](https://img.shields.io/badge/Codeforces-hanrriK-1F8ACB?logo=codeforces&logoColor=white)](https://codeforces.com/profile/hanrriK)
[![MIT](https://img.shields.io/badge/licen%C3%A7a-MIT-green)](LICENSE)

Minhas soluções de programação competitiva em C++ (e um pouco de C): Maratona de Programação da SBC, maratona do SIAC na UFPI, OBI, as competições da disciplina Tópicos em Programação e listas de treino.

Este repositório é um registro honesto do caminho, não só uma vitrine. Cada solução traz no topo de onde veio, a ideia principal e um **status**. Também entram as tentativas que ainda não funcionam, para eu voltar e corrigir depois.

| Status | Significado |
| :--- | :--- |
| ✅ aceito | aceito no juiz online |
| 🟢 passa no exemplo | dá a saída certa nos exemplos do enunciado, mas não foi enviado a um juiz (ou não sei o veredito) |
| 🟠 falha no exemplo | compila, mas erra algum exemplo |
| ⚪ sem exemplo | não tenho o enunciado para conferir |
| 🔴 não compila / incompleto | tentativa inacabada |

## Soluções

<!-- indice:inicio -->
**118 soluções**: 2 aceitas no juiz, 61 passam nos exemplos do enunciado.

### Maratona de Programação da SBC

**`2025-fase-zero/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A: Ambíguo Gato de Schrödinger](maratona-sbc/2025-fase-zero/a-ambiguo-gato-de-schrodinger.c) | caixa fechada (C=1) => "vivo e morto"; caixa aberta => "vivo" ou "morto" conforme G (casos). | 🟢 passa no exemplo |
| [H: Harmonia Palíndromica Binária](maratona-sbc/2025-fase-zero/h-harmonia-palindromica-binaria.c) | decrementa X até que sua representação binária (string montada com double/fmod) seja palíndroma. | 🟢 passa no exemplo |
| [H: Harmonia Palíndromica Binária (versão 2)](maratona-sbc/2025-fase-zero/h-harmonia-palindromica-binaria-v2.c) | mesma ideia da versão principal (decrementa X e testa se o binário em string é palíndromo), com cálculo do número de bits menos limpo. | 🟢 passa no exemplo |
| [H: Harmonia Palíndromica Binária (versão 3)](maratona-sbc/2025-fase-zero/h-harmonia-palindromica-binaria-v3.c) | decrementa X e testa o palíndromo invertendo os bits com operações bit a bit (sem strings), usando int. | 🟢 passa no exemplo |

**`2025-subregional/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A: Alimentação saudável](maratona-sbc/2025-subregional/a-alimentacao-saudavel.cpp) | o mínimo de alunos é a soma, sobre as turmas, do maior número de alunos que gosta de uma mesma fruta (máximo por coluna). | ✅ aceito (Codeforces Gym 106073) |
| [C: Collatz polinomial](maratona-sbc/2025-subregional/c-collatz-polinomial.cpp) | simula o processo com vetor de coeficientes booleanos (até grau 21): divide por x deslocando, ou multiplica por (x+1) com XOR e soma 1. | 🟢 passa no exemplo |
| [C: Collatz polinomial (versão 2)](maratona-sbc/2025-subregional/c-collatz-polinomial-v2.cpp) | polinômio como máscara de bits: se tem termo constante, p = (p<<1)^p^1; senão p >>= 1; conta passos até p == 1. | 🟢 passa no exemplo |
| [J: João João](maratona-sbc/2025-subregional/j-joao-joao.cpp) | marca quais dos 4 níveis de dificuldade aparecem e conta os ausentes. | ✅ aceito (Codeforces Gym 106073) |
| [M: Muralhas reforçadas](maratona-sbc/2025-subregional/m-muralhas-reforcadas.cpp) | força bruta: testa cada posição do reforço em escada, calcula o mínimo da muralha e fica com o maior mínimo (O(n²)). | 🟢 passa no exemplo |
| [M: Muralhas reforçadas (versão 2)](maratona-sbc/2025-subregional/m-muralhas-reforcadas-v2.cpp) | esboço de força bruta sobre as posições do reforço; laço interno vazio e sem saída (tentativa antiga comentada no final). | 🔴 incompleto |

### Maratona do SIAC (UFPI)

**`2026/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A: (nome desconhecido)](siac/2026/a.cpp) | lê um inteiro p e imprime boas-vindas ao Primeiro Período se p <= 36, senão ao Segundo Período (condicional simples). | ⚪ sem exemplo |
| [B: (nome desconhecido)](siac/2026/b.cpp) | ordena as pessoas pelo tempo de chegada e conta como "furão" quem sai antes do maior tempo de saída já visto (ordenação + varredura gulosa). | ⚪ sem exemplo |
| [C: (nome desconhecido)](siac/2026/c.cpp) | para cada prova, consome reels em sequência acumulando dopamina até a nota 10*acumulado/dificuldade chegar a 7; limita a nota em 10 e imprime com 6 casas (simulação com ponteiro único). | ⚪ sem exemplo |
| [D: (nome desconhecido)](siac/2026/d.cpp) | para cada posição, expande para a esquerda e para a direita até encontrar um elemento maior que o pivô, contando os passos (força bruta O(n²)). | ⚪ sem exemplo |
| [E: (nome desconhecido)](siac/2026/e.cpp) | simula um torneio com filas: retira dois competidores, vence o de maior valor (empate: menor índice) e reinsere com valor (v1+v2) mod m; verifica se o último competidor (n) é o campeão. | ⚪ sem exemplo |
| [F: (nome desconhecido)](siac/2026/f.cpp) | conta as ocorrências de cada nome em várias listas com map<string,int> e imprime em ordem alfabética. | ⚪ sem exemplo |
| [G: (nome desconhecido)](siac/2026/g.cpp) | aplica a cifra ROT13 (rotação de 13 letras) à linha, preservando maiúsculas/minúsculas. | ⚪ sem exemplo |
| [H: (nome desconhecido)](siac/2026/h.cpp) | guloso com max-heap: ganha 1 de dinheiro por item; compra se puder, senão troca o item mais caro já comprado por um mais barato, maximizando a quantidade de compras. | ⚪ sem exemplo |
| [I: (nome desconhecido)](siac/2026/i.cpp) | percorre a linha e, em cada ocorrência de "ram" (r e a sem diferenciar caixa), troca o 'm' por 'o' preservando a caixa (manipulação de string). | ⚪ sem exemplo |
| [J: (nome desconhecido)](siac/2026/j.cpp) | ordena os índices pelo valor; em empate, índice crescente se o valor for par e decrescente se for ímpar (sort com comparador customizado). | ⚪ sem exemplo |
| [J: (nome desconhecido) (versão 2)](siac/2026/j-v2.cpp) | simulação com duas pilhas alternando de lado: cada elemento com contador 0 sai (é impresso), os demais passam para a outra pilha com contador decrementado. | ⚪ sem exemplo |

### Tópicos em Programação (UFPI)

**`01-rpc02/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [E: Photo Encoding](ufpi-topicos/01-rpc02/e-photo-encoding.cpp) | conta quantos pixels há em cada distância e, conforme a paridade da distância, estima o menor n que comporta essa quantidade na diagonal; responde o máximo | 🟢 passa no exemplo |

**`02-stl/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [UVa 483: Word Scramble](ufpi-topicos/02-stl/483-word-scramble.cpp) | inverter cada palavra mantendo os espaços (reverse) | 🟢 passa no exemplo |
| [UVa 514: Rails](ufpi-topicos/02-stl/514-rails.cpp) | simular a estação com uma pilha (stack) | 🟢 passa no exemplo |
| [UVa 673: Parentheses Balance](ufpi-topicos/02-stl/673-parentheses-balance.cpp) | pilha de aberturas: cada fechamento precisa casar com o topo | 🟢 passa no exemplo |
| [UVa 1203: Argus](ufpi-topicos/02-stl/1203-argus.cpp) | fila de prioridade de eventos por (tempo, id) | 🟢 passa no exemplo |
| [UVa 10107: What is the Median?](ufpi-topicos/02-stl/10107-what-is-the-median.cpp) | mediana dinâmica com duas filas de prioridade (máximo e mínimo) | 🟢 passa no exemplo |
| [UVa 10226: Hardwood Species](ufpi-topicos/02-stl/10226-hardwood-species.cpp) | contagem com map ordenado e porcentagem com 4 casas | 🟢 passa no exemplo |
| [UVa 10258: Contest Scoreboard](ufpi-topicos/02-stl/10258-contest-scoreboard.cpp) | placar com penalidades e ordenação por critérios múltiplos | 🟢 passa no exemplo |
| [UVa 10812: Beat the Spread!](ufpi-topicos/02-stl/10812-beat-the-spread.cpp) | resolver o sistema soma/diferença e checar paridade e sinal | 🟢 passa no exemplo |
| [UVa 10815: Andy's First Dictionary](ufpi-topicos/02-stl/10815-andys-first-dictionary.cpp) | extrair palavras em minúsculas num set | 🟢 passa no exemplo |
| [UVa 10901: Ferry Loading III](ufpi-topicos/02-stl/10901-ferry-loading-iii.cpp) | simulação com uma fila para cada margem do rio | 🟢 passa no exemplo |
| [UVa 10954: Add All](ufpi-topicos/02-stl/10954-add-all.cpp) | guloso: somar sempre os dois menores (fila de prioridade, como em Huffman) | 🟢 passa no exemplo |
| [UVa 11286: Conformity](ufpi-topicos/02-stl/11286-conformity.cpp) | contar combinações de disciplinas com map<set<int>, int> | 🟢 passa no exemplo |

**`03-rpc04/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A: Cheater Detection](ufpi-topicos/03-rpc04/a-cheater-detection.cpp) | verifica se o tempo t*100 coincide com floor(ceil(t*100/1.5)*1.5), isto é, se algum tick de 0,015 s é exibido como t (ponto flutuante) | 🟢 passa no exemplo |
| [B: Blackthorn](ufpi-topicos/03-rpc04/b-blackthorn.cpp) | varre a string procurando a substring "kth" | 🟢 passa no exemplo |
| [C: Crochet Competition](ufpi-topicos/03-rpc04/c-crochet-competition.cpp) | converte dia/hora em minutos da semana, calcula a diferença circular (mesmo instante = 7 dias) e formata em dias/horas/minutos | 🟢 passa no exemplo |
| [F: Dream Luck](ufpi-topicos/03-rpc04/f-dream-luck.cpp) | rascunho: lê a sequência e começa uma janela deslizante; laço principal inacabado | 🔴 não compila |
| [G: KTH Challenge Posters](ufpi-topicos/03-rpc04/g-kth-challenge-posters.cpp) | fórmula fechada: se P+H > T a resposta é 0; senão 1 + (T-(P+H))/max(P,H) (gargalo é a etapa mais lenta) | 🟠 falha no exemplo |
| [I: Instagraph](ufpi-topicos/03-rpc04/i-instagraph.cpp) | para cada vértice guarda o conjunto de seguidores sem reciprocidade (remove quando a aresta inversa aparece) e ordena por tamanho do conjunto, desempate pelo menor índice | 🟢 passa no exemplo |
| [J: Jump](ufpi-topicos/03-rpc04/j-jump.cpp) | teoria dos números: pré-calcula com Euclides estendido/inverso modular o número de pulos até a próxima coincidência para cada energia mod 2n; simula detectando ciclos e acelera com somatórios em __int128 | 🟢 passa no exemplo |
| [J: Jump (versão 2)](ufpi-topicos/03-rpc04/j-jump-v2.cpp) | mesma ideia (Euclides estendido + inverso modular), mas com estados mod n, histórico do ciclo, margem mínima para pular ciclos e tempo total em __int128 | 🟢 passa no exemplo |
| [K: Km/h](ufpi-topicos/03-rpc04/k-km-h.cpp) | simulação: guarda a maior placa vista; em '/' imprime o próximo múltiplo de 10 acima dela | 🟢 passa no exemplo |

**`04-grafos/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A: The Party, Part I (UVa 10959)](ufpi-topicos/04-grafos/a-the-party-part-i.cpp) | BFS a partir de Don Giovanni (vértice 0); o número de Giovanni é a distância | 🟢 passa no exemplo |
| [B: Bicoloring (UVa 10004)](ufpi-topicos/04-grafos/b-bicoloring.cpp) | DFS alternando duas cores; conflito de cor entre vizinhos => não bipartido | 🟢 passa no exemplo |
| [C: We Ship Cheap (UVa 762)](ufpi-topicos/04-grafos/c-we-ship-cheap.cpp) | BFS em grafo com vértices string (map) guardando o pai; reconstrói o caminho mínimo | 🟢 passa no exemplo |
| [D: Graph Connectivity (UVa 459)](ufpi-topicos/04-grafos/d-graph-connectivity.cpp) | conta componentes conexas com DFS (vértices são letras A..maior) | 🟢 passa no exemplo |
| [E: As Long as I Learn, I Live (UVa 12376)](ufpi-topicos/04-grafos/e-as-long-as-i-learn-i-live.cpp) | guloso: a partir do nó 0, sempre segue para o vizinho de maior valor (map ordenado por -valor) somando os valores | 🟢 passa no exemplo |
| [F: Place the Guards (UVa 11080)](ufpi-topicos/04-grafos/f-place-the-guards.cpp) | BFS 2-coloração por componente; soma a menor classe (ou 1 se a componente é um vértice isolado); -1 se não for bipartido | 🟢 passa no exemplo |
| [G](ufpi-topicos/04-grafos/g.cpp) | arquivo vazio na origem (não resolvido) | 🔴 incompleto |
| [I: Sending email (UVa 10986)](ufpi-topicos/04-grafos/i-sending-email.cpp) | Dijkstra com fila de prioridade em grafo não direcionado ponderado | 🟢 passa no exemplo |

**`05-rpc05/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A: A Stack of Gold](ufpi-topicos/05-rpc05/a-a-stack-of-gold.cpp) | fórmula: subtrai o peso base S(S+1)/2 * 29260 do peso total e divide a diferença por 110 | 🟢 passa no exemplo |
| [E: Snakey String](ufpi-topicos/05-rpc05/e-snakey-string.cpp) | percorre a grade coluna a coluna e concatena os caracteres diferentes de '.' | 🟢 passa no exemplo |
| [H: Moonlit Time Machine](ufpi-topicos/05-rpc05/h-moonlit-time-machine.cpp) | força bruta: testa cada salto de 1 a 28 dias e compara a fase lunar de cada dia observado | 🟢 passa no exemplo |
| [I: Oooh I See](ufpi-topicos/05-rpc05/i-oooh-i-see.cpp) | varre a grade procurando '0' cujos 8 vizinhos são todos 'O' e conta as ocorrências | 🟢 passa no exemplo |

**`aulas/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Aula de grafos: componentes conexas (DFS) e distâncias (BFS)](ufpi-topicos/aulas/bfs-dfs-componentes.cpp) | DFS conta componentes e seus tamanhos; BFS calcula distâncias a partir de cada componente | ⚪ sem exemplo |
| [Teste: comparação de strings sem diferenciar maiúsculas](ufpi-topicos/aulas/comparar-strings.cpp) | compara caractere a caractere recursivamente após tolower; imprime 0, 1 ou -1 | ⚪ sem exemplo |
| [Teste: comparação de strings sem diferenciar maiúsculas (versão 2)](ufpi-topicos/aulas/comparar-strings-v2.cpp) | tenta converter as strings para minúsculas e compará-las com os operadores de string (versão recursiva comentada no topo) | ⚪ sem exemplo |
| [TP1: anotações de entrada e saída em C++](ufpi-topicos/aulas/entrada-e-saida-tp1.cpp) | código de anotação (cin/getline/cin.get, leitura até EOF, freopen); não resolve um problema | ⚪ sem exemplo |
| [Aula de grafos: representações (lista de adjacência, matriz, lista de arestas)](ufpi-topicos/aulas/representacao-de-grafos.cpp) | exemplos de leitura/impressão de grafos; só a versão de lista de arestas com peso está ativa, as demais estão comentadas | ⚪ sem exemplo |
| [Teste: Torre de Hanói (recursão)](ufpi-topicos/aulas/torre-de-hanoi.cpp) | recursão clássica: move n-1 discos para o auxiliar, move o disco n, move n-1 para o destino; função 'sla' inacabada | 🔴 não compila |

**`provas/p1/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [P1, Problema B: Team Queue (UVa 540)](ufpi-topicos/provas/p1/b-team-queue.cpp) | rascunho: mapeia elemento -> time e usa priority_queue de structs; leitura dos comandos ENQUEUE/DEQUEUE inacabada | 🔴 incompleto |

**`provas/prova-grafos/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Spreading the News)](ufpi-topicos/provas/prova-grafos/espalhando-as-novidades.cpp) | BFS a partir da fonte; conta quantos recebem a notícia em cada dia e imprime o maior boom e o primeiro dia em que ocorre | 🟢 passa no exemplo |
| [Prova de grafos: Gincana](ufpi-topicos/provas/prova-grafos/gincana.cpp) | conta componentes conexas com DFS | ⚪ sem exemplo |
| [Prova de grafos: Ônibus](ufpi-topicos/provas/prova-grafos/onibus.cpp) | BFS em árvore de A até B; imprime a distância | ⚪ sem exemplo |
| [Prova de grafos: Reunião (OBI 2010, Fase 1, Programação nível 2)](ufpi-topicos/provas/prova-grafos/reuniao.cpp) | Dijkstra a partir de cada vértice; escolhe o vértice que minimiza a maior distância (centro do grafo) | 🟢 passa no exemplo |

**`provas/prova-tp3/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Prova TP3: Álbum da Copa](ufpi-topicos/provas/prova-tp3/album-da-copa.cpp) | set com as figurinhas compradas; faltam N - (quantidade de figurinhas distintas) | ⚪ sem exemplo |
| [Prova TP3: Copa do Mundo](ufpi-topicos/provas/prova-tp3/copa-do-mundo.cpp) | simula o chaveamento (oitavas, quartas, semi, final) guardando o índice do vencedor de cada jogo | ⚪ sem exemplo |
| [Prova TP3: Horário do Curso](ufpi-topicos/provas/prova-tp3/horario-do-curso.cpp) | ordenação topológica via DFS no grafo invertido a partir dos vértices sem saída; IMPOSSIBLE se nem todos forem alcançados | ⚪ sem exemplo |

### OBI

**`2023-fase2-senior/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Grupos de Trabalho](obi/2023-fase2-senior/grupos-de-trabalho.cpp) | Tentativa com map de vetores para pares e trios e comparação por laços aninhados (inacabada). | 🔴 não compila |
| [Grupos de Trabalho (versão 2)](obi/2023-fase2-senior/grupos-de-trabalho-v2.cpp) | Recomeço da solução: só lê E, M e D; o resto não foi implementado. | 🔴 incompleto |
| [Intervalo Distinto](obi/2023-fase2-senior/intervalo-distinto.cpp) | Lê a sequência e esboça laços sobre os tamanhos de intervalo (força bruta não concluída). | 🔴 incompleto |
| [Prefixo](obi/2023-fase2-senior/prefixo.cpp) | Troca as palavras para que a menor fique em p1 e conta os caracteres iguais desde o início até a primeira diferença. | 🟢 passa no exemplo |

**`iniciante/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Cartas](obi/iniciante/cartas.cpp) | Compara cada par de cartas vizinhas para decidir se a sequência é estritamente crescente (C), decrescente (D) ou nenhuma (N). | 🟢 passa no exemplo |
| [Carteiro](obi/iniciante/carteiro.cpp) | Converte o número de cada casa de entrega em índice com lower_bound e soma \|índice atual − próximo índice\| em long long. | 🟢 passa no exemplo |
| [Divisores](obi/iniciante/divisores.cpp) | Testa i até √N; cada divisor i conta 2 (i e N/i), descontando 1 quando i² = N. | 🟢 passa no exemplo |

### Curso de maratona

**`lista1/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Registration System](curso-maratona/lista1/a-registration-system.cpp) | map<string,int> conta quantas vezes cada nome já apareceu; imprime OK na primeira vez ou nome+contador nas seguintes. | ⚪ sem exemplo |
| [Tom Riddle's Diary](curso-maratona/lista1/b-tom-riddles-diary.cpp) | set<string> com os nomes já vistos; imprime YES se o nome já está no conjunto, senão NO e insere. | ⚪ sem exemplo |
| [Satisfying Constraints](curso-maratona/lista1/c-satisfying-constraints.cpp) | Intersecta as restrições ≥x e ≤x num intervalo [mínimo, máximo] e desconta os valores proibidos (≠x) distintos que caem dentro dele. | ⚪ sem exemplo |
| [Sum of Two Values](curso-maratona/lista1/d-sum-of-two-values.cpp) | Para cada a[i], procura x − a[i] num map de valores já vistos (valor → posição); imprime as duas posições ou -1. | 🟢 passa no exemplo |
| [Interesting Drink](curso-maratona/lista1/e-interesting-drink.cpp) | Ordena os preços e responde cada consulta com upper_bound (quantidade de preços ≤ m). | ⚪ sem exemplo |
| [(não identificado) consultas de contagem em vetor ordenado](curso-maratona/lista1/f.cpp) | Ordena o vetor e responde 5 tipos de consulta (≥x, >x, ≤x, <x, =x) com lower_bound/upper_bound. | ⚪ sem exemplo |
| [(não identificado) agrupar por valor declarado](curso-maratona/lista1/g.cpp) | Quem diz "a" deve ficar num grupo de exatamente a pessoas: exige freq[a] múltiplo de a e distribui rótulos novos a cada bloco de a pessoas. | ⚪ sem exemplo |
| [Concert Tickets](curso-maratona/lista1/h-concert-tickets.cpp) | Ordena os preços; para cada cliente pega o maior preço ≤ t com upper_bound − 1 e apaga do vetor. | 🟢 passa no exemplo |
| [Playlist](curso-maratona/lista1/i-playlist.cpp) | Janela deslizante com set: avança o início enquanto o novo elemento já estiver na janela e guarda o maior tamanho. | 🟢 passa no exemplo |

**`lista2/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [(não identificado) equação x² + √x = C](curso-maratona/lista2/a.cpp) | Busca binária em long double sobre x em [1, 1e11] para resolver x² + √x = C. | 🔴 incompleto |

### Avulsos

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Josephus Problem ("Flavious")](avulsos/josephus-problem.cpp) | recorrência de Josephus J(n,k) = (J(n-1,k)+k) mod n, recursiva, para vários casos de teste (saída "Case i: x"). | ⚪ sem exemplo |
| [(não identificado)](avulsos/rascunho-a.cpp) | Para cada caso lê x, y, r e imprime (x, y + r). | ⚪ sem exemplo |
| [(não identificado)](avulsos/rascunho-b.cpp) | Pilha para casar cada "1" com um "2" posterior; marca os índices casados ou inválidos e imprime quantos e quais índices sobraram. | ⚪ sem exemplo |

### Iniciante

**`noic/comecando-do-zero/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [Acelerador de Partículas](iniciante/noic/comecando-do-zero/acelerador-de-particulas.cpp) | Desconta os 5 km iniciais e usa o resto da divisão por 8 para saber em qual sensor a partícula sai. | 🟢 passa no exemplo |
| [Área do Quadrado](iniciante/noic/comecando-do-zero/area-do-quadrado.cpp) | Imprime o lado ao quadrado com pow(l, 2). | ⚪ sem exemplo |
| [(exercícios da aula)](iniciante/noic/comecando-do-zero/aula-comecando-do-zero.cpp) | Testes de cout, variáveis e divisão; ativo só o trecho que lê dois valores e imprime a divisão. | ⚪ sem exemplo |
| [Divisão do Tesouro](iniciante/noic/comecando-do-zero/divisao-do-tesouro.cpp) | Fórmula direta: 2 * (a / (n + 2)) em divisão inteira. | ⚪ sem exemplo |
| [Irmãos](iniciante/noic/comecando-do-zero/irmaos.cpp) | Fórmula direta: imprime 2m − n (terceiro termo de uma PA). | ⚪ sem exemplo |
| [Média](iniciante/noic/comecando-do-zero/media.cpp) | Imprime a média inteira (a + b) / 2. | ⚪ sem exemplo |
| [Média e Mediana](iniciante/noic/comecando-do-zero/media-e-mediana.cpp) | Fórmula direta: o terceiro número é 2a − b. | 🟢 passa no exemplo |

**`noic/estruturas-condicionais/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [A Idade de Dona Mônica](iniciante/noic/estruturas-condicionais/a-idade-de-dona-monica.cpp) | Calcula a idade do terceiro filho (m − a − b) e imprime a maior das três. | 🟢 passa no exemplo |
| [(exercícios da aula)](iniciante/noic/estruturas-condicionais/aula-estruturas-condicionais.cpp) | Exemplos de if/else; ativo só o trecho da lâmpada (negação) e do múltiplo de 3 ou 5. | ⚪ sem exemplo |
| [Basquete de Robôs](iniciante/noic/estruturas-condicionais/basquete-de-robos.cpp) | Faixas de distância: >1400 vale 3, >800 vale 2, senão 1. | 🟢 passa no exemplo |
| [Bondinho](iniciante/noic/estruturas-condicionais/bondinho.cpp) | Imprime S se alunos + monitores ≤ 50, senão N. | 🟢 passa no exemplo |
| [Cartas](iniciante/noic/estruturas-condicionais/cartas.cpp) | Das três cartas, duas são iguais: compara os pares e imprime a diferente. | 🟢 passa no exemplo |
| [Flíper](iniciante/noic/estruturas-condicionais/fliper.cpp) | Ifs sobre as duas portas P e R para decidir a saída A, B ou C. | 🟢 passa no exemplo |
| [Gangorra](iniciante/noic/estruturas-condicionais/gangorra.cpp) | Compara os torques p1·c1 e p2·c2 e imprime 0, -1 ou 1. | 🟢 passa no exemplo |
| [Medalhas](iniciante/noic/estruturas-condicionais/medalhas.cpp) | Testa as 6 ordenações possíveis dos três tempos e imprime os nadadores do 1º ao 3º. | 🟢 passa no exemplo |
| [Overflow](iniciante/noic/estruturas-condicionais/overflow.cpp) | Lê P, o operador e Q; imprime OVERFLOW se P+Q ou P*Q passar de N. | 🟢 passa no exemplo |
| [Par ou Ímpar](iniciante/noic/estruturas-condicionais/par-ou-impar.cpp) | Se a soma for par imprime "Bino", senão "Cino". | ⚪ sem exemplo |
| [Positivo, Negativo ou Nulo](iniciante/noic/estruturas-condicionais/positivo-negativo-ou-nulo.cpp) | If/else pelo sinal de x. | ⚪ sem exemplo |
| [Quadrante](iniciante/noic/estruturas-condicionais/quadrante.cpp) | Primeiro testa se o ponto está em um eixo; depois decide o quadrante pelo sinal de x e de y. | ⚪ sem exemplo |
| [Quadrante (versão 2)](iniciante/noic/estruturas-condicionais/quadrante-v2.cpp) | Ifs aninhados pelo sinal de x e de y para dar o quadrante ou "eixos". | ⚪ sem exemplo |
| [Zerinho ou Um](iniciante/noic/estruturas-condicionais/zerinho-ou-um.cpp) | Compara as escolhas de A, B e C; imprime quem ficou sozinho ou * se as três forem iguais. | ⚪ sem exemplo |

**`noic/loops/`**

| Problema | Ideia | Status |
| :--- | :--- | :--- |
| [(exercícios da aula)](iniciante/noic/loops/aula-loops.cpp) | Exemplos de while/for (quase todos comentados); o trecho ativo imprime de 1 a n. | 🔴 não compila |
| [Código](iniciante/noic/loops/codigo.cpp) | Máquina de estados que conta as ocorrências do padrão 1-0-0 na sequência. | 🟢 passa no exemplo |
| [Fibonacci](iniciante/noic/loops/fibonacci.cpp) | Modo 1: imprime os termos até x; modo 2: calcula o x-ésimo termo iterativamente. | ⚪ sem exemplo |
| [Garçom](iniciante/noic/loops/garcom.cpp) | Soma os copos das bandejas em que há mais latas do que copos. | 🟢 passa no exemplo |
| [Lâmpadas](iniciante/noic/loops/lampadas.cpp) | Simula os interruptores: o 1 inverte a lâmpada A; o 2 inverte A e B. | 🟢 passa no exemplo |
| [Prêmio do Milhão](iniciante/noic/loops/premio-do-milhao.cpp) | Acumula os acessos por dia e guarda o primeiro dia em que a soma chega a 1.000.000. | 🟢 passa no exemplo |
| [Soma dos Elementos](iniciante/noic/loops/soma-dos-elementos.cpp) | Lê n números e imprime a soma. | ⚪ sem exemplo |
| [Tabuada](iniciante/noic/loops/tabuada.cpp) | Laço while de 1 a 10 imprimindo "x * i = x·i". | ⚪ sem exemplo |
<!-- indice:fim -->

## Como testar

```bash
./testar.sh                    # compila tudo e confere com os exemplos
./testar.sh maratona-sbc       # só uma pasta
python3 scripts/indice.py      # regenera a tabela acima a partir dos cabeçalhos
```

O `testar.sh` compila cada arquivo (`g++ -std=c++17 -O2`, ou `gcc` para `.c`), roda com `<pasta>/exemplos/<nome>.in` e compara com o `.out`. Como os juízes, ele ignora espaços no fim das linhas e a quebra de linha final. No GitHub Actions ele roda com `--ci`: o build só quebra se uma solução marcada como aceita ou "passa no exemplo" deixar de passar.

## Organização

```text
.
├── maratona-sbc/<ano>-<fase>/      Maratona de Programação da SBC
├── siac/<ano>/                     maratona do SIAC (UFPI)
├── ufpi-topicos/                   disciplina Tópicos em Programação (competições, aulas e provas)
├── obi/                            Olimpíada Brasileira de Informática
├── curso-maratona/                 listas de um curso preparatório
├── iniciante/noic/                 primeiros exercícios (curso do NOIC)
├── avulsos/                        problemas soltos e rascunhos
└── <pasta>/exemplos/<nome>.in/.out entradas e saídas dos enunciados
```

Cada arquivo começa com este cabeçalho, que o `scripts/indice.py` usa para montar a tabela:

```cpp
// <Competição> — Problema <X>: <Nome>
// Ideia: <abordagem em uma linha>
// Status: <aceito | passa no exemplo | falha no exemplo | sem exemplo | não compila | incompleto>
```

## Licença

[MIT](LICENSE) para o código. Os enunciados e os exemplos de entrada e saída pertencem às respectivas competições.
