#include <stdio.h>

int main() {
  int a, b, c, menor;

  printf("\nInsira o primeiro valor:");
  scanf("%d", &a);
  printf("Insira o segundo valor:");
  scanf("%d", &b);
  printf("Insira o terceiro valor:");
  scanf("%d", &c);

  menor = a;

  if (b < c & b < a)
  {
    menor = b;
  }
  else if (c < b & c < a)
  {
    menor = c;
  }

  printf("Menor dos 3 numeros digitados: %d", menor);

  return 0;
}