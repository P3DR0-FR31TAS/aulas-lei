#include <stdio.h>

void somar(int a, int b, long *resultado) {
  *resultado = (long)a + b;
}

int main(void) {
  long res;
  int n1, n2;

  printf("Insira o primeiro numero: ");
  scanf("%d", &n1);

  printf("Insira o segundo numero: ");
  scanf("%d", &n2);

  somar(n1, n2, &res);

  printf("\nResultado: %ld", res);

  return 0;
}