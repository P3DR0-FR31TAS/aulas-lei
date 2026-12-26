#include <stdio.h>
#include "./BIBLIOTECA/biblioteca.h"

int main() {
    Biblioteca biblioteca = { .contador = 0 };
    int opcao;

    do {
        printf("===SISTEMA DE BIBLIOTECA===\n");
        printf("[1] ADICIONAR LIVRO\n");
        printf("[2] CONSULTAR LIVROS\n");
        printf("[3] CONSULTAR TODOS OS AUTORES\n");
        printf("[4] CONSULTAR TODOS AS EDITORAS\n");
        printf("[0] SAIR\n");
        printf("Opcao:");
        scanf("%d", &opcao);

        switch (opcao) {
        case 1:
            inserirLivro(&biblioteca);
            break;
        case 2:
            listarLivros(biblioteca);
            break;
        case 3:
            listarAutores(biblioteca);
            break;
        case 4:
            listarEditoras(biblioteca);
            break;
        case 0:
            printf("A sair...");
            break;

        default:
            printf("Opcao invalida! Tente novamente.\n");
            break;
        }

    } while (opcao != 0);

    return 0;
}