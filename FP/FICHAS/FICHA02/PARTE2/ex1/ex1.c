#include <stdio.h>

int main(int argc, char const *argv[])
{

  int a, b;
  char c;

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
    printf("a + b = %d", a+b);
  }
  
  return 0;
}
