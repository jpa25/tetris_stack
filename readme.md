# 🧩 Tetris Stack: Sistema de Fila Circular (Nível Novato)

Este projeto foi desenvolvido como parte da avaliação prática da disciplina de **Estrutura de Dados** (Nível Novato).

O objetivo foi simular a mecânica de "Peças Futuras" de um jogo estilo Tetris, utilizando a estrutura de dados **Fila Circular (Circular Queue)** em Linguagem C.

## 🎯 Objetivo

Implementar um sistema que gerencia uma fila fixa de peças que estão por vir no jogo. O sistema deve permitir que o jogador utilize a próxima peça da fila e que novas peças sejam geradas e adicionadas ao final da fila automaticamente, otimizando o uso da memória através da lógica circular.

## 🛠️ Competências Técnicas Desenvolvidas

* **Fila Circular (Circular Queue):** Implementação de uma estrutura FIFO (First In, First Out) usando vetores e aritmética modular (`%`) para reaproveitamento de índices.
* **Structs:** Definição de tipos de dados compostos para representar uma Peça (Tipo e ID).
* **Geração Aleatória:** Uso de `rand()` para criar peças dinâmicas.
* **Manipulação de Ponteiros e Índices:** Controle de variáveis `inicio` e `fim` para gerenciar a fila.

## 🚀 Funcionalidades

1.  **Inicialização Automática:** O jogo começa com a fila de "próximas peças" já preenchida.
2.  **Jogar Peça (Dequeue):** Remove a peça do início da fila para ser usada no jogo.
3.  **Inserir Nova Peça (Enqueue):** Gera uma nova peça aleatória e a coloca no final da fila, respeitando o limite do vetor.
4.  **Visualização:** Exibe o estado atual da fila em tempo real.

## 📋 Como Compilar e Executar

Necessário um compilador C (GCC/MinGW).

1.  Clone o repositório.
2.  No terminal, digite:
    ```bash
    gcc tetris.c -o tetris
    ```
3.  Execute:
    * Windows: `tetris.exe`
    * Linux/Mac: `./tetris`

## 🧠 Exemplo da Estrutura

```c
typedef struct {
    char nome; // Tipo da peça: 'I', 'O', 'T', 'L'
    int id;    // Identificador único
} Peca;
```
---
## Desenvolvido por:
- **Nome:** João Paulo Melo Amorim
- **Matrícula:** 2025.03.20883-2
- **Instítuição:** Estácio
- **Curso:** Análise e Desenvolvimento de Sistemas

---

*Projeto educacional - Nível Novato.*