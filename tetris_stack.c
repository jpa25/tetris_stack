#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM_FILA 5

typedef struct
{
    char nome;
    int id;
} Peca;

Peca fila[TAM_FILA];
int inicio = 0;
int fim = 0;
int totalPecas = 0;
int idGerador = 0;

int filaVazia()
{
    return totalPecas == 0;
}
int filaCheia()
{
    return totalPecas == TAM_FILA;
}
void enfileirar(Peca p)
{
    if (filaCheia())
    {
        printf("Fila cheia! Nao e possivel enfileirar a peca %c\n", p.nome);
        return;
    }
    fila[fim] = p;
    fim = (fim + 1) % TAM_FILA;
    totalPecas++;
}

Peca gerarPeca()
{
    Peca nova;
    char tipos[] = {'I', 'O', 'T', 'L'};
    nova.nome = tipos[rand() % 4];
    nova.id = idGerador++;
    return nova;
}

void inicializarFila()
{
    for (int i = 0; i < TAM_FILA; i++)
    {
        fila[i] = gerarPeca();
        fim = (fim + 1) % TAM_FILA;
        totalPecas++;
    }
}

void exibirFila()
{
    printf("\nFila de Pecas: ");
    int contador = 0;
    int i = inicio;

    while (contador < totalPecas)
    {
        printf("[%c-%d] ", fila[i].nome, fila[i].id);
        i = (i + 1) % TAM_FILA;
        contador++;
    }
    printf("\n");
}

void jogarPeca()
{

    if (totalPecas == 0)
    {
        printf("A fila esta vazia! Nao da pra jogar.\n");
        return;
    }

    Peca pecaSaindo = fila[inicio];
    printf("\n>>> Voce jogou a peca: [%c %d]\n", pecaSaindo.nome, pecaSaindo.id);

    inicio = (inicio + 1) % TAM_FILA;
    totalPecas--;
}

void inserirNovaPeca()
{
    if (totalPecas == TAM_FILA)
    {
        printf("A fila esta cheia! Jogue uma peca antes.\n");
        return;
    }

    Peca nova = gerarPeca();

    fila[fim] = nova;
    printf("\n>>> Nova peca entrou na fila: [%c %d]\n", nova.nome, nova.id);

    fim = (fim + 1) % TAM_FILA;
    totalPecas++;
}

int main()
{
    srand(time(NULL));
    inicializarFila();

    int opcao;
    do
    {
        printf("\n============================\n");
        exibirFila();
        printf("----------------------------\n");
        printf("1 - Jogar peca (Dequeue)\n");
        printf("2 - Inserir nova peca (Enqueue)\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            jogarPeca();
            break;
        case 2:
            inserirNovaPeca();
            break;
        case 0:
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}