#include <stdio.h>

int main(void) {
  int jogador1, jogador2;
  int tentativas = 0;
  
  printf("Jogador 1:");
  scanf("%d", &jogador1);

  do
  {
    printf("Jogador 2:");
    scanf("%d", &jogador2);

    tentativas++;

    if (jogador2 > jogador1)
    {
      printf("Menor\n");
    }
    else if (jogador2 < jogador1){
      printf("Maior\n");
    }
    else {
      printf("Acertou!\n");
    }
        
  } while (jogador2 != jogador1);
  
  printf("Numero de tentantivas: %d", tentativas);

  return 0;
}
