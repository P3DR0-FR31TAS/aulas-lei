#include <stdio.h>

#define LINES 3
#define COLUMNS 3

int main(void) {

  int a[LINES][COLUMNS] = {
    {1, 2 ,3},
    {4, 5 ,6},
    {7, 8 ,9}
  };

  int b[LINES][COLUMNS];

  for (int i = 0; i < LINES; i++)
  {
    for (int j = 0; j < COLUMNS; j++)
    {
      b[i][j] = a[j][i];
    }
    
  }

  printf("Matriz transposta: \n");

  for (int k = 0; k < 3; k++)
  {
    for (int h = 0; h < 3; h++)
    {
      printf("[%d]", b[k][h]);
    }
    printf("\n");
    
  }
  
  return 0;
}