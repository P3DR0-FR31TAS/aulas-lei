#include <stdio.h>

int main(void)
{
  int a, b;
  char c;
  char escolha;

  do
  {
    printf("Insira o primeiro numero: ");
    scanf("%d", &a);
    printf("Insira o segundo numero: ");
    scanf("%d", &b);

    printf("Insira uma operacao aritmetica (+, -, *, /):");
    scanf(" %c", &c);

    if (c == '+')
    {
      printf("a + b = %d", a + b);
    }
    else if (c == '-')
    {
      printf("a - b = %d", a - b);
    }
    else if (c == '*')
    {
      printf("a * b = %d", a * b);
    }
    else if (c == '/')
    {
      printf("a / b = %d", a / b);
    }
    else
    {
      printf("a + b = %d", a + b);
    }

    printf("\nDeseja continuar? (introduza s/n): ");
    scanf(" %c", &escolha);

  } while (escolha != 'n' && escolha != 'N');

  return 0;
}
