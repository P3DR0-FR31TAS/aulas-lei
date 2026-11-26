#include <stdio.h>

int main() {
  int a, b, maior, menor;

  printf("\nInsira o primeiro valor:");
  scanf("%d", &a);
  printf("Insira o segundo valor:");
  scanf("%d", &b);

  if (a > b) {
    maior = a;
    menor = b;
  } 
  else if (b > a) {
    maior = b;  
    menor = a;
  } 
  else {
    printf("\nOs numeros sao iguais");
    return 0;
  }

  printf("Maior %d", maior);
  printf("\nMenor %d", menor);
  
  return 0;
}