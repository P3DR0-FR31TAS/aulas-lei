#include <stdio.h>

int main(int argc, char const *argv[])
{
  int a;
  
  printf("Insira um numero:");
  scanf("%d", &a);

  if (a % 2 == 0)
  {
    printf("O numero e par");
  } else {
    printf("O numero e impar");
  }

  return 0;
}
