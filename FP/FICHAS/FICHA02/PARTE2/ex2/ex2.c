#include <stdio.h>

int main(int argc, char const *argv[])
{
  float saldo, montante;

  printf("Insira seu saldo: ");
  scanf("%f", &saldo);

  printf("Insira o montante a creditar/debitar: ");
  scanf(" %f", &montante);
  
  if (saldo + montante > 0)
  {
    printf("Operacao valida");
  } 
  else
  {
   printf("Operacao invalida, seu saldo fica negativo"); 
  }

  return 0;
}
