#include <stdio.h>

int main(void)
{
  char frase1[30];
  char frase2[30];

  int igual = 1;

  printf("Introduza a primeira frase: ");
  scanf(" %s", &frase1);

  printf("Introduza a segunda frase: ");
  scanf(" %s", &frase2);

  for (int i = 0; frase1[i] != '\0' || frase2[i] != '\0'; i++)
  {
    if (frase1[i] == frase2[i])
    {
      igual = 1;
    }
    else
    {
      igual = 0;
      break;
    }
  }
  
  if (igual == 1)
  {
    printf("Igual\n");
  }
  else
  {
    printf("Nao e igual\n");
  }

  return 0;
}