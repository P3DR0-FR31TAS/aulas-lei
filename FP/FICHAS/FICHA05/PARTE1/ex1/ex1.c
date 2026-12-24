#include <stdio.h>

void asteriscos(int x) {
  for (int i = 0; i < x; i++)
  {
    printf("*");
  }
}

int main(void) {
  
  int x;

  printf("Insira um numero: ");
  scanf("%d", &x);

  asteriscos(x);

  return 0;
}