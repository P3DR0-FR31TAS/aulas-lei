#include <stdio.h>

#define LINES 3
#define COLUMNS 3

int main(void)
{

  int A[LINES][COLUMNS] = {
      {1, 2, 3},
      {4, 5, 6},
      {7, 8, 9},
  };

  // PASSO 1: Transpor a matriz (trocar linhas por colunas)
  for (int i = 0; i < LINES; i++)
  {
    for (int j = i + 1; j < LINES; j++)
    {
      int temp = A[i][j];
      A[i][j] = A[j][i];
      A[j][i] = temp;
    }
  }

  // PASSO 2: Inverter cada linha na horizontal (o que já tinhas feito!)
  for (int i = 0; i < LINES; i++)
  {
    for (int j = 0; j < LINES / 2; j++)
    {
      int temp = A[i][j];
      A[i][j] = A[i][LINES - 1 - j];
      A[i][LINES - 1 - j] = temp;
    }
  }

  for (int k = 0; k < LINES; k++)
  {
    for (int h = 0; h < COLUMNS; h++)
    {
      printf("[%d]", A[k][h]);
    }
    printf("\n");
  }

  return 0;
}