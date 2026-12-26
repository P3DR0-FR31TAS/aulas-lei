#include <stdio.h>
#include "biblioteca.h"

// FUNÇÕES DE LEITURA
void inserirLivro(Biblioteca* b) {
    if (b->contador < MAX_LIVROS) {
        lerLivro(&b->livros[b->contador]);
        b->contador++;
    }
    else {
        printf("Biblioteca cheia! Nao e possivel adicionar mais livros.\n");
    }
}

void lerLivro(Livro* l) {
    // LEITURA DO ISBN
    printf("Insira o ISBN: ");
    scanf("%s", l->ISBN);

    // LEITURA DO TITULO
    printf("Insira o titulo: ");
    scanf("%s", l->titulo);

    // LEITURA DA DATA DE PUBLICAÇÃO
    printf("Insira a data de publicacao");
    lerData(&l->data_public);

    // LEITURA DO TIPO
    int opcao;

    do {
        printf("Tipo [0 - FICCAO, 1 - ROMANCE, 2 - TECNICO, 3 - ESTUDO]: ");
        scanf("%d", &opcao);

        if (opcao < 0 || opcao > 3) {
            printf("Opcao invalida! Tente novamente.\n");
        }
    } while (opcao < 0 || opcao > 3);

    l->tipo = (Tipo)opcao;

    // LEITURA DA EDITORA
    lerEditora(&l->editora);

    // LEITURA DOS AUTORES
    int n_autores;

    do {
        printf("Insira o numero de autores (1 - 5): ");
        scanf("%d", &n_autores);
    } while (n_autores < 1 || n_autores > MAX_AUTORES);

    l->autores.contador = 0;

    for (int i = 0; i < n_autores; i++) {
        lerAutor(&l->autores.autores[i]);
        l->autores.contador++;
    }

}

void lerEditora(Editora* e) {
    printf("Editora\n");
    printf("Nome: ");
    scanf("%s", e->nome);
    printf("Morada: ");
    scanf("%s", e->morada);
}

void lerAutor(Autor* a) {
    printf("Nome do autor: ");
    scanf("%s", a->nome);
    printf("Pagina web: ");
    scanf("%s", a->pagina_web);

    printf("Data de nascimento\n");
    lerData(&a->data_nascimento);
}

void lerData(Data* d) {
    printf("Dia: ");
    scanf("%d", &d->dia);
    printf("Mes: ");
    scanf("%d", &d->mes);
    printf("Ano: ");
    scanf("%d", &d->ano);
}

// FUNÇÕES DE LISTAR E IMPRIMIR
void listarLivros(Biblioteca b) {
    if (b.contador > 0) {
        for (int i = 0; i < b.contador; i++) {
            imprimirLivro(b.livros[i]);
        }
    }
    else {
        printf("Ainda nao ha livros para mostrar!\n");
    }
}

void imprimirLivro(Livro l) {
    printf("LIVRO\n");
    printf("ISBN: %s, TITULO: %s, DATA PUBLICACAO: %d/%d/%d\n",
        l.ISBN,
        l.titulo,
        l.data_public.dia,
        l.data_public.mes,
        l.data_public.ano
    );

    imprimirTipo(l.tipo);
    imprimirEditora(l.editora);

    printf("AUTORES\n");

    for (int i = 0; i < l.autores.contador; i++) {
        imprimirAutor(l.autores.autores[i]);
    }
}

void imprimirAutor(Autor a) {
    printf("NOME AUTOR: %s, PAGINA WEB: %s, DATA NASCIMENTO: %d/%d/%d \n",
        a.nome,
        a.pagina_web,
        a.data_nascimento.dia,
        a.data_nascimento.mes,
        a.data_nascimento.ano
    );
}

void listarAutores(Biblioteca b) {
    for (int i = 0; i < b.contador; i++) {
        for (int j = 0; j < b.livros[i].autores.contador; j++) {
            imprimirAutor(b.livros[i].autores.autores[j]);
        }
    }
}

void listarEditoras(Biblioteca b) {
    for (int i = 0; i < b.contador; i++) {
        imprimirEditora(b.livros[i].editora);
    }
}

void imprimirEditora(Editora e) {
    printf("Editora\n");
    printf("NOME: %s \n", e.nome);
    printf("MORADA: %s\n", e.morada);
}

void imprimirTipo(Tipo t) {
    switch (t) {
    case FICCAO:
        printf("FICCAO\n");
        break;
    case ROMANCE:
        printf("ROMANCE\n");
        break;
    case TECNICO:
        printf("TECNICO\n");
        break;
    case ESTUDO:
        printf("ESTUDO\n");
        break;
    default:
        printf("DESCONHECIDO\n");
        break;
    }
}
