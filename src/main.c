#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jogos.h"

// -----------------------------
// MAIN
// -----------------------------
int main (void)
{
    Lista lista;
    inicializar(&lista);

    //Carga inicial
    inserir(&lista, "The witcher 3", "CD projekt", 9.8);
    inserir(&lista, "GTA V", "Rockstar", 9.5);
    inserir(&lista, "Minecraft", "Mojang", 9.0);

    int op;
    char titulo[100], dev[100];
    float nota;

    do {
        menu();
        printf("Opcao: ");
        scanf("%d", &op);
        getchar(); //Limpar buffer

        switch(op)
        {
            case 0:
                printf("Saindo...\n");
                break;
                
            case 1:
                printf("Titulo: ");
                fgets(titulo, sizeof(titulo), stdin);
                titulo[strcspn(titulo, "\n")] = '\0';

                printf("Desenvolvedora: ");
                fgets(dev, sizeof(dev), stdin);
                dev[strcspn(dev, "\n")] = '\0';

                printf("Nota: ");
                scanf("%f", &nota);
                getchar();

                inserir(&lista, titulo, dev, nota);
                break;

            case 2:
                exibir(&lista);
                break;


            case 3:
                printf("Titulo para buscar: ");
                fgets(titulo, sizeof(titulo), stdin);
                titulo[strcspn(titulo, "\n")] = '\0';

                if(buscar(&lista, titulo))
                    printf("Jogo encontrado!\n");
                else
                    printf("Nao encontrado!\n");
                break;

            case 4:
                printf("Titulo para remover: ");
                fgets(titulo, sizeof(titulo), stdin);
                titulo[strcspn(titulo, "\n")] = '\0';

                remover(&lista, titulo);
                break;

            case 5:
                relatorio(&lista);
                break;

            default:
                if(op != 0)
                    printf("Opcao invalida!\n");
        }
    } while(op != 0);

    return 0;
}