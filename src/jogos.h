#ifndef JOGOS_H
#define JOGOS_H

typedef struct No 
{
    char titulo[100];
    char desenvolvedora[100];
    float nota;
    struct No* prox;
}No;

typedef struct
{
    No*inicio;
    int tamanho;
} Lista;

// funções principais
void inicializar(Lista *lista);
void exibir(Lista *lista);
void inserir(Lista *lista, char titulo[], char dev[], float nota);
No* buscar(Lista *lista, char titulo[]);
void remover(Lista *lista, char titulo[]);
void relatorio(Lista *lista);

// funções de interface (menu)
void menu();

#endif