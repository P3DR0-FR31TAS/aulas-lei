#include <stdio.h>

int main(void) {

  const int array_size = 10;
  int array[array_size];
  int primo = 1;

  for (int i = 0; i < array_size; i++)
  {
    for (int j = 2; j < i; j++)
    {
      primo = 1;

      if (i % j == 0)
      {
        primo = 0;
        break;
      }
    }

    if (primo == 1)
    {
      array[i] = i; 

    }
  }

  for (int i = 0; i < array_size; i++)
  {
    printf("%d - \n", array[i]);
  }

  return 0;
}