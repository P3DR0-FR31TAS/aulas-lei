#include <stdio.h>
#include "myIntLib.h"

int main(void) {
  int  escolha;
  float n1, n2;

  printf("Insira o prmeiro numero: ");
  scanf("%f", &n1);

  printf("Insira o segundo numero: ");
  scanf("%f", &n2);

  printf("\n1-SOMAR");
  printf("\n2-SUBTRAIR");
  printf("\n3-MULTIPLICAR");
  printf("\n4-DIVIDIR");
  printf("\nInsira uma operacao: ");
  scanf("%d", &escolha);

  switch (escolha) {
  case 1:
    printf("%d", soma(n1, n2));
    break;
  case 2:
    printf("%d", subtracao(n1, n2));
    break;
  case 3:
    printf("%d", multiplicacao(n1, n2));
    break;
  case 4:
    printf("%.2f", divisao(n1, n2));
    break;

  default:
    break;
  }

  return 0;
}