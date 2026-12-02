#include <stdio.h>

int main(void)
{
  int n;
  int primo = 1;

  printf("Insira um numero: ");
  scanf("%d", &n);

  if (n <= 1)
  {
    primo = 0;
  }
  else
  {
    for (int i = 2; i < n; i++)
    {
      if (n % i == 0)
      {
        primo = 0;
        break;
      }
    }
  }

  if (primo == 1)
  {
    printf("O numero e primo\n");
  }
  else {
    printf("O numero nao e primo\n");
  }
  
  return 0;
}