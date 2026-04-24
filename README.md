# CRUD de Jogos em C

Sistema de gerenciamento de jogos desenvolvido em linguagem C utilizando lista encadeada e alocação dinâmica de memória.

## Descrição
Este projeto implementa um CRUD completo (Create, Read, Update, Delete) para gerenciamento de jogos, permitindo ao usuário interagir por meio de um menu no terminal.

## Funcionalidades
- Inserir jogos
- Listar jogos cadastrados
- Buscar jogo por título
- Remover jogo
- Gerar relatório (jogo com maior nota)

## Conceitos aplicados
- Estrutura de dados: Lista encadeada
- Ponteiros
- Alocação dinâmica de memória (`malloc` e `free`)
- Modularização de código (.h, .c, main)
- Manipulação de strings

## Tecnologias
- Linguagem C
- GCC (MinGW)

## ▶Como executar

### 1. Compilar
```bash
gcc src/main.c src/jogos.c -o programa