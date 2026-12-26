#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#define MAX_AUTORES 5
#define MAX_LIVROS 50

// DATA 
typedef struct
{
    int dia, mes, ano;

} Data;

// TIPOS DE LIVRO
typedef enum { FICCAO, ROMANCE, TECNICO, ESTUDO } Tipo;

// EDITORA
typedef struct
{
    char nome[100];
    char morada[100];

} Editora;

// AUTOR
typedef struct
{
    char nome[100];
    char pagina_web[100];
    Data data_nascimento;

} Autor;

// AUTORES
typedef struct
{
    int contador;
    Autor autores[MAX_AUTORES];
} Autores;


// LIVRO
typedef struct
{
    char ISBN[20];
    char titulo[100];
    Data data_public;
    Tipo tipo;
    Editora editora;
    Autores autores;

} Livro;

typedef struct
{
    int contador;
    Livro livros[MAX_LIVROS];

} Biblioteca;

// INSERIR
void inserirLivro(Biblioteca* b);

// LISTAR
void listarLivros(Biblioteca b);
void listarAutores(Biblioteca b);
void listarEditoras(Biblioteca b);

// LEITURA
void lerLivro(Livro* l);
void lerAutor(Autor* a);
void lerEditora(Editora* e);
void lerData(Data* d);

// IMPRIMIR
void imprimirLivro(Livro l);
void imprimirAutor(Autor a);
void imprimirEditora(Editora e);
void imprimirTipo(Tipo t);

#endif