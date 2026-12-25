#include <stdio.h>

int *findmax(int data[], int size) {
  int *maior = &data[0];

  for (int i = 0; i < size; i++)
  {
    if (data[i] > *maior)
    {
      maior = &data[i];
    }
  }

  return maior;
  
}

int main(void) {
  int data[] = {10, 20, 30};
  int *p = findmax(data, 3);

  printf("Endereco do maior valor do array %p", p);

  return 0;
}