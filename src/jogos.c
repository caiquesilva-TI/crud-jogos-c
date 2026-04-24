#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jogos.h"

// -----------------------------
// Inicialização
// -----------------------------
void inicializar (Lista* lista)
{
    lista->inicio =NULL;
    lista->tamanho = 0;
}

No* criarNo(char titulo[], char desenvolvedora[], float nota)
{
    No* novo =(No*) malloc(sizeof(No));

    if (novo==NULL)
    {
        printf("ERRO DE ALOCAÇÃO!\n");
        exit (1);
    }

    strcpy(novo->titulo, titulo);
    strcpy(novo->desenvolvedora, desenvolvedora);
    novo->nota = nota;
    novo->prox = NULL;

    return novo;
}

// -----------------------------
// Inserir no início
// -----------------------------
void inserir(Lista* lista, char titulo[], char desenvolvedora[], float nota)
{
    No* novo = criarNo(titulo, desenvolvedora, nota);

    novo->prox = lista->inicio;
    lista->inicio = novo;
    lista->tamanho++;
}

// -----------------------------
// Exibir lista
// -----------------------------
void exibir(Lista* lista)
{
    No* aux = lista->inicio;

    if(aux == NULL)
    {
        printf("Lista Vazia\n");
        return;
    }

    while (aux!=NULL)
    {
        printf("Titulo %s | Desenvolvedora %s | Nota %.2f\n",
                aux->titulo, aux->desenvolvedora, aux->nota);
        aux = aux->prox;
    }
}

// -----------------------------
// Buscar por titulo
// -----------------------------
No* buscar(Lista* lista, char titulo[])
{
    No* aux = lista->inicio;

    while (aux != NULL)
    {
        if (strcmp(aux->titulo, titulo) == 0)
        {
            return aux;
        }
        aux = aux->prox;
    }

    return NULL;
}


// -----------------------------
// Remover
// -----------------------------
void remover(Lista* lista, char titulo[])
{
    No* atual = lista->inicio;
    No* anterior = NULL;

    while (atual != NULL && strcmp(atual->titulo, titulo) != 0)
    {
        anterior = atual;
        atual = atual->prox;
    }

    if (atual == NULL)
    {
        printf("Elemento não encontrado!\n");
        return;
    }

    if (anterior == NULL)
    {
        lista->inicio = atual->prox;
    }
    else
    {
        anterior->prox = atual->prox;
    }

    free(atual);
    lista->tamanho--;

    printf("Removido com sucesso!\n");
}

// -----------------------------
// RELATÓRIO (Obrigatório)
// MAIOR NOTA
// -----------------------------
void relatorio(Lista* lista)
{
    if(lista->inicio == NULL)
    {
        printf("Lista vazia!\n");
        return;
    }

    No* aux = lista->inicio;
    No* maior = lista->inicio;

    while (aux !=NULL)
    {
        if(aux->nota > maior->nota)
        {
            maior = aux;
        }
        aux = aux->prox;
    }

    printf("Jogo com a maior nota:\n");
    printf("Titulo: %s\n", maior->titulo);
    printf("Nota:%.2f\n", maior->nota);
}

// -----------------------------
// Menu
// -----------------------------
void menu()
{ 
    printf("===========MENU===========\n");
    printf("==== 1 - Inserir jogo ====\n");
    printf("==== 2 - Exibir jogo =====\n");
    printf("==== 3 - Buscar jogo =====\n");
    printf("==== 4 - Remover jogo ====\n");
    printf("==== 5 - Relatorio =======\n");
    printf("==== 0 - Sair ============\n");
}

