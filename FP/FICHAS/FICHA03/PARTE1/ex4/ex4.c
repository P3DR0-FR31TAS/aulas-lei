#include <stdio.h>

int main()
{
  int escolha;
  float media;
  int i = 0; //contador
  int soma;

  do
  {

    printf("Insira um valor: ");
    scanf("%d", &escolha);

    soma += escolha;

    i++;    

  } while (escolha != 0);
  
  media = soma / (i-1);
  printf("Soma: %d", soma);
  printf("\nI: %d", i);
  printf("\nMedia = %.2f", media);

  return 0;
}
