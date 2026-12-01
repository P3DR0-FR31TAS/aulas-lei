#include <stdio.h>

int main(int argc, char const *argv[])
{
  int escolha;

  printf("1-CRIAR");
  printf("\n2-ATUALIZAR");
  printf("\n3-ELIMINAR");
  printf("\n4-SAIR");
  printf("\nEscolha uma das opcoes:");
  scanf("%d", &escolha);

  switch (escolha)
  {
  case 1:
    printf("CRIOU");
    break;
  case 2:
    printf("ATULIZOU");
    break;
  case 3:
    printf("ELIMINOU");
    break;
  case 4:
    break;
  
  default:
    printf("ESCOLHA INVALIDA!");
    break;
  }
  
  return 0;
}
