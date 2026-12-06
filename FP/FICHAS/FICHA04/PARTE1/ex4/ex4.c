#include <stdio.h>

int main(void) {
  int m[3][3];
  

  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 3; j++)
    {
      printf("Introduza o valor de [%d]-[%d]:", i, j);
      scanf("%d", &m[i][j]);
    }
  }

  int maior = m[0][0], menor = m[0][0];

  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 3; j++)
    {
      if (m[i][j] > maior)
      {
        maior = m[i][j];
      }
      else if (m[i][j] < menor)
      {
        menor = m[i][j];
      }
    }
  }

  printf("Maior: %d Menor: %d\n", maior, menor);

  for (int k = 0; k < 3; k++)
  {
    for (int h = 0; h < 3; h++)
    {
      printf("[%d]", m[k][h]);
    }
    printf("\n");
    
  }
  
  return 0;
}