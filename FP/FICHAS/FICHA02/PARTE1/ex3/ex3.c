#include <stdio.h>

int main(int argc, char const *argv[])
{
  int a = 0, b = 1;

  if (a = b)
  {
    printf("Os valores sao iguais"); 
  }
  
  printf("a: %d b: %d ", a, b);

  return 0;
}

/*
 * Output: Os valores sao iguaisa: 1 b: 1
 *
 * Explicação:
 * 1. Na condição do if, foi usado o operador de atribuição (=) em vez do operador
 *    de comparação (==). Assim, o valor de 'b' (1) é atribuído a 'a'.
 * 2. Em C, uma atribuição devolve o valor atribuído (neste caso, 1). Como qualquer
 *    valor diferente de zero é avaliado como verdadeiro (true), o programa entra
 *    no bloco do 'if' e executa o primeiro printf.
 * 3. Como não há espaço nem '\n' no final do primeiro printf, o segundo printf
 *    imprime o resultado logo a seguir, sem separação.
 */