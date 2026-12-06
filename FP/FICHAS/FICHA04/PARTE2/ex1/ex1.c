#include <stdio.h>

int main(void) {
  int a[10];
  int maior;
  int encontrouPar = 0;

  for (int i = 0; i < 10; i++)
  {
    printf("Insira o valor %d:", i);
    scanf("%d", &a[i]);
  }

  for (int i = 0; i < 10; i++)
  {
    if (a[i] % 2 == 0)
    {
      if (encontrouPar == 0 || a[i] > maior)
      {
        maior = a[i];
      }
      encontrouPar = 1;
    }
  }
  
  if (encontrouPar)
  {
    printf("Maior par: %d.", maior);
  } 
  else
  {
    printf("Nao foi encontrado nenhum par.\n");
  }
  
  return 0;
}