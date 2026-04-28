# CRUD de Jogos em C

Sistema de gerenciamento de jogos desenvolvido em linguagem C utilizando lista encadeada e alocação dinâmica de memória.

## Sobre o projeto
Este projeto implementa um CRUD completo (Create, Read, Update, Delete) executado via terminal, permitindo o gerenciamento de jogos de forma dinâmica.

O objetivo foi praticar conceitos fundamentais de estrutura de dados e manipulação de memória em C.

---

## Funcionalidades
- Inserção de jogos
- Listagem de jogos cadastrados
- Busca por título
- Remoção de jogos
- Relatório: jogo com maior nota

---

## Conceitos aplicados
- Lista encadeada
- Ponteiros
- Alocação dinâmica (`malloc` e `free`)
- Modularização (`.h`, `.c`, `main`)
- Manipulação de strings

---

## Demonstração

### Menu
![Menu](images/menu.png)

### Cadastro
![Cadastro](images/cadastro.png)

### Listagem
![Lista](images/lista.png)

---

## Tecnologias
- Linguagem C
- GCC (MinGW)

---

## Como executar

### 1. Compilar
```bash
gcc src/main.c src/jogos.c -o programa