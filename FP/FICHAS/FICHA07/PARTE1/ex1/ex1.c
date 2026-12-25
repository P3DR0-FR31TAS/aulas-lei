#include <stdio.h>

#define MAX_ALUNOS 30

typedef struct
{
    int ano, mes, dia;
} Data;

typedef struct
{
    int numero;
    char nome_aluno[100];
    Data data_nascimento;
} Aluno;

typedef struct
{
    int contador;
    Aluno alunos[MAX_ALUNOS];
} Alunos;

void imprimirAluno(Aluno a) {
    printf("Numero: %d, Nome: %s, Data Nascimento %d/%d/%d\n",
        a.numero,
        a.nome_aluno,
        a.data_nascimento.dia,
        a.data_nascimento.mes,
        a.data_nascimento.ano
    );
}

void imprimirAlunos(Alunos turma) {
    for (int i = 0; i < turma.contador; i++)
    {
        imprimirAluno(turma.alunos[i]);
    }
}

void lerAluno(Aluno* a) {
    printf("Numero:");
    scanf("%d", &a->numero);

    printf("Nome:");
    scanf("%s", a->nome_aluno);

    printf("Data Nascimento\n");
    printf("Dia:");
    scanf("%d", &a->data_nascimento.dia);
    printf("Mes:");
    scanf("%d", &a->data_nascimento.mes);
    printf("Ano:");
    scanf("%d", &a->data_nascimento.ano);
}

int main() {
    Alunos turma = { .contador = 0 };
    int opcao;

    do
    {
        printf("===SISTEMA DE ALUNOS===\n");
        printf("[1] ADICIONAR ALUNO\n");
        printf("[2] CONSULTAR ALUNOS\n");
        printf("[0] SAIR\n");
        printf("Opcao:");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            if (turma.contador < 30)
            {
                lerAluno(&turma.alunos[turma.contador]);
                turma.contador++;
            }
            else {
                printf("Nao e possivel adicionar mais alunos!\n");
            }
            break;
        case 2:
            if (turma.contador > 0)
            {
                imprimirAlunos(turma);
            }
            else {
                printf("Ainda nao ha alunos!\n");
            }
            break;
        case 0:
            printf("A sair...");
            break;

        default:
            break;
        }

    } while (opcao != 0);

    return 0;
}
