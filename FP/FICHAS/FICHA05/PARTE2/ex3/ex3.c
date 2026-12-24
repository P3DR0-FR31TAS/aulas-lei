#include <stdio.h>
#include "../ex1/myIntLib.h"

int main(void) {
  int n1, n2;

  printf("Insira o primeiro numero: ");
  scanf("%d", &n1);

  printf("Insira o segundo numero: ");
  scanf("%d", &n2);

  printf("Maximo: %d\n", maximo(n1, n2));
  printf("Minimo: %d", minimo(n1, n2));

  return 0;
}