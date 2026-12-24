#include <stdio.h>

int soma(int x, int y) {
  return x + y;
}

int subtrair(int x, int y) {
  return x - y;
}

int multiplicar(int x, int y) {
  return x * y;
}

int dividir(int x, int y) {
  return x / y;
}

int main(void)
{
  int n1, n2, escolha;

  printf("Insira o prmeiro numero: ");
  scanf("%d", &n1);

  printf("Insira o segundo numero: ");
  scanf("%d", &n2);

  printf("\n1-SOMAR");
  printf("\n2-SUBTRAIR");
  printf("\n3-MULTIPLICAR");
  printf("\n4-DIVIDIR");
  printf("\nInsira uma operacao: ");
  scanf("%d", &escolha);


  switch (escolha)
  {
  case 1:
    printf("%d", soma(n1, n2));
    break;
  case 2:
    printf("%d", subtrair(n1, n2));
    break;
  case 3:
    printf("%d", multiplicar(n1, n2));
    break;
  case 4:
    printf("%d", dividir(n1, n2));
    break;
  
  default:
    break;
  }

  return 0;
}