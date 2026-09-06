# Implementação de Pilhas Dinâmicas e Estáticas (Projeto Pilhas e Merge)

Este projeto consiste em um sistema em linha de comando desenvolvido em C++ para a disciplina de Estrutura de Dados 1, no curso de Tecnologia em Análise e Desenvolvimento de Sistemas do IFSP - Campus Cubatão.

O objetivo do software é realizar a captura ordenadamente crescente de 30 números inteiros, distribuí-los em pilhas distintas com base na paridade (par ou ímpar) e exibi-los em ordem decrescente, utilizando duas abordagens diferentes de armazenamento: vetores (alocação estática) e listas encadeadas (alocação dinâmica).

## Tecnologias Utilizadas

* Linguagem: C++
* Paradigma: Programação Estruturada e Orientada a Objetos (POO)
* Estruturas de Dados: Pilha Estática (Vetor) e Pilha Dinâmica (Lista Encadeada com Ponteiros)
* Ambiente: Console Application

## Lógica e Regras de Negócio Implementadas

O programa segue um fluxo rigoroso de validação e manipulação de memória:
* Validação de Entrada: Garante estritamente que cada um dos 30 números digitados seja obrigatoriamente maior do que o anterior, forçando uma ordenação crescente na coleta de dados.
* Separação por Paridade: Identifica se o número é par ou ímpar e o direciona para as suas respectivas estruturas.
* Inversão Natural por Pilha (LIFO): Como a estrutura de dados Pilha funciona no modelo Last-In, First-Out (Último a entrar, Primeiro a sair), o sistema aproveita essa propriedade física para realizar o desempilhamento e, consequentemente, exibir os números na ordem inversa (decrescente) sem a necessidade de algoritmos complexos de ordenação (Sort).
* Comparativo de Desempenho: O mesmo problema é resolvido simultaneamente por uma pilha baseada em array com tamanho fixo (`TAM = 30`) e por uma lista encadeada usando nós dinâmicos (`struct No`) conectados por ponteiros e limpos da memória (`delete`) após o uso.

## Estrutura do Código

* PilhaVetor: Classe que encapsula o comportamento de uma pilha sequencial estática, controlando o índice do topo através de um vetor de tamanho pré-definido.
* No: Estrutura que define uma unidade de memória dinâmica, armazenando o valor inteiro e o ponteiro de referência para o próximo elemento (`No* prox`).
* PilhaLista: Classe que gerencia a pilha encadeada dinâmica, manipulando os ponteiros para inserção (`push`) e remoção com liberação de memória (`pop`).

## Como Executar o Projeto

1. Clone o repositório:
   ```bash
   git clone https://github.com
   ```
2. Certifique-se de ter um compilador C++ instalado (como GCC/G++).
3. Compile o arquivo principal:
   ```bash
   g++ main.cpp -o programa
   ```
4. Execute o binário gerado:
   ```bash
   ./programa
   ```
