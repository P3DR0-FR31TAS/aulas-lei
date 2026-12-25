#include <stdio.h>
#include "biblioteca.h"



int main() {
    Biblioteca biblioteca = { .contador = 0 };
    int opcao;

    do
    {
        printf("===SISTEMA DE BIBLIOTECA===\n");
        printf("[1] ADICIONAR LIVRO\n");
        printf("[2] CONSULTAR LIVROS\n");
        printf("[3] CONSULTAR TODOS OS AUTORES\n");
        printf("[3] CONSULTAR TODOS AS EDITORAS\n");
        printf("[0] SAIR\n");
        printf("Opcao:");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            
            break;
        case 2:
            
            break;
        case 3:
            
            break;
        case 4:
            
            break;
        
        default:
            break;
        }

    } while (opcao != 0);

    return 0;
}