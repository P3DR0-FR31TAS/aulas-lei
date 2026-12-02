#include <stdio.h>

int main(void)
{

  int escolha;

  do
  {
    printf("\n1-CRIAR");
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
      printf("SAIU");
      break;
    default:
      printf("ESCOLHA INVALIDA!");
      break;
    }
  } while (escolha != 4);

  return 0;
}