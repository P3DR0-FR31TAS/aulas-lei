#include <stdio.h>

#define ARRAY_SIZE 10 // CONSTANTE

int main(void) {

  int array[ARRAY_SIZE];
  int encontrados = 0;
  int num = 2;
  
  while (encontrados < ARRAY_SIZE)
  {
    int primo = 1;

    for (int j = 2; j < num; j++)
    {
      if (num % j == 0)
      {
        primo = 0;
        break;
      }
    }

    if(primo == 1)
      {
        array[encontrados] = num;
        encontrados++;
      }

      num++;
  }
  
  for (int i = 0; i < ARRAY_SIZE; i++)
  {
    printf("%d - ", array[i]);
  }

  return 0;
}
