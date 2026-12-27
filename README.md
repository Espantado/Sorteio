# Sorteio

Projeto escrito em **linguagem C** — sorteio da ordem de apresentação das equipes.

## O que o programa faz
Sorteia a **ordem de apresentação** de um número de equipes (1 a 100) **sem repetição**,
usando `rand()` com semente gerada por `time(NULL)`. Exibe uma tabela com o número de
cada equipe e a ordem sorteada, e permite fazer um novo sorteio quantas vezes quiser.

## Como funciona
1. Informe a quantidade de equipes (1 a 100)
2. O programa preenche a matriz de equipes e sorteia a ordem, controlando as repetições
   com o vetor `usados[]`
3. Mostra a tabela "Número de equipes | Ordem do sorteio"
4. Pergunta: *Deseja fazer um novo sorteio? (S/N)*

## Como compilar e rodar
```bash
gcc -o sorteio sorteio_de_ordem_de_apresentacao_das_equipes.c
./sorteio
```

## Estrutura do código
- `#define MAX 100` — limite de equipes
- `int matriz[2][100]` — linha 1 = número da equipe, linha 2 = ordem sorteada
- `preencher_Equipes()` — numera as equipes de 1 a N
- `sortear_Ordem()` — sorteia a ordem sem repetição
- `setlocale(LC_ALL, "Portuguese")` — exibe acentos corretamente
- `srand(time(NULL))` — garante sorteio diferente a cada execução

## Linguagem
- **C** (compilado com GCC)
- Dependências: biblioteca padrão (`stdio.h`, `stdlib.h`, `locale.h`, `time.h`)

## Observações
- O binário `Sorteio1` presente no projeto original foi gerado a partir deste código.
