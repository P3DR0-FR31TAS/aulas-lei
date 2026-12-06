#include <stdio.h>

int main(void) {
  int matriz[4][5];
  int n;
  int contador;

  for (int i = 0; i < 4; i++)
  {
    for (int j = 0; j < 5; j++)
    {
      printf("Introduza o valor de [%d]-[%d]:", i, j);
      scanf("%d", &matriz[i][j]);
    }
  }

  printf("Introduza um numero: ");
  scanf("%d", &n);

  for (int i = 0; i < 4; i++)
  {
    for (int j = 0; j < 5; j++)
    {
      if (matriz[i][j] == n)
      {
        contador++;
      }
    }
  }
  
  printf("O numero %d aparece %d vezes.\n", n, contador);

  printf("===MATRIZ===\n");

  for (int k = 0; k < 4; k++)
  {
    for (int h = 0; h < 5; h++)
    {
      printf("[%d]", matriz[k][h]);
    }
    printf("\n");
    
  }
  
  return 0;
}