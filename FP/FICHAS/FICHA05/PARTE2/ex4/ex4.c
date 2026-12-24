#include <stdio.h>
#include "../ex1/myIntLib.h"

int main(void) {

  int escolha, n1, n2;


  do
  {
    printf("Insira o primeiro numero:");
    n1 = lerInteiro(-1000, 1000);

    printf("Insira o segundo numero: ");
    n2 = lerInteiro(-1000, 1000);

    printf("\n--- CALCULADORA ---");
    printf("\n[1] SOMA");
    printf("\n[2] SUBTRACAO");
    printf("\n[3] MULTIPLICACAO");
    printf("\n[4] DIVISAO");
    printf("\n[5] MAXIMO");
    printf("\n[6] MINIMO");
    printf("\n[7] POTENCIA");
    printf("\n[0] SAIR");
    printf("Insira sua opcao: ");
    escolha = lerInteiro(0, 7);

    switch (escolha)
    {
    case 1:
      printf("Soma: %d", soma(n1, n2));
      break;
    case 2:
      printf("Subtracao: %d", subtracao(n1, n2));
      break;
    case 3:
      printf("Multiplicacao; %d", multiplicacao(n1, n2));
      break;
    case 4:
      if (n2 != 0)
      {
        printf("Divisao: %.2f", divisao(n1, n2));
        
      }
      else {
        printf("Nao e possivel dividir por zero!");
      }
      break;
    case 5:
      printf("Maximo: %d", maximo(n1, n2));
      break;
    case 6:
      printf("Minimo: %d", minimo(n1, n2));
      break;
    case 7:
      printf("Potencia: %.4f", potencia(n1, n2));
      break;

    default:
      break;
    }

  } while (escolha != 0);

  printf("\nA sair...");

  return 0;
}