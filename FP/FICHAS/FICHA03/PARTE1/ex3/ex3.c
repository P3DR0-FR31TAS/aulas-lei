#include <stdio.h>

int main(int argc, char const *argv[])
{
  char escolha;

  printf("ABECEDARIO");
  printf("\nEscolha M para maiuscula e m para minuscula: ");
  scanf("%c", &escolha);

  if (escolha == 'm')
  {
    for (char i = 'a'; i <= 'z'; i++)
    {
      printf("%c", i);
    }
  }
  else if (escolha == 'M')
  {
    for (char i = 'A'; i <= 'Z'; i++)
    {
      printf("%c", i);
    }
  }
  else {
    printf("Opcao invalida");
  }
  
  

  return 0;
}
