#include <stdio.h>
#include "../ex1/myIntLib.h"

int main(void) {
  int n_alunos;
  int total = 0;

  printf("Insira o numero de alunos:");
  n_alunos = lerInteiro(1, 2500);


  for (int i = 0; i < n_alunos; i++)
  {
    printf("Nota do aluno %d: ", i+1);
    total = total + lerInteiro(0, 20);
  }

  float media = (float)total / n_alunos;

  printf("Media %.2f", media);

  return 0;
}