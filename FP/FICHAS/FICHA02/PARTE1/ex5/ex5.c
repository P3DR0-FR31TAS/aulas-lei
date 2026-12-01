#include <stdio.h>

int main(int argc, char const *argv[])
{
  // CODIGO COM SWITCH CASE
  int a = 2;

  switch (a)
  {
  case 1:
    printf("Valor e um");  
    break;
  case 2:
    printf("Valor e dois");  
    break;
  case 3:
    printf("Valor e tres");  
    break;
  }
  
  
  return 0;
}

/*
  Código da esquerda (if / else if): Efetua apenas 1 comparação (a == 1), pois sendo verdadeira, ignora os restantes else if.

  Código da direita (if separados): Efetua as 3 comparações (a == 1, a == 2 e a == 3), porque cada if é avaliado de forma independente
*/