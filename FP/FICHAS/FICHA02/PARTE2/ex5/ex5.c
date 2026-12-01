#include <stdio.h>

int main(int argc, char const *argv[])
{
  int x, y;

  printf("Cordenada x: ");
  scanf("%d", &x);

  printf("Cordenada y: ");
  scanf("%d", &y);

  if(x > 0 && y > 0) {
    printf("Quadrante 1");
  }
  else if (x < 0 && y > 0)
  {
   printf("Quadrante 2");
  }
  else if (x < 0 && y < 0)
  {
    printf("Quadrante 3");
  }
  else
  {
    printf("Quadrante 4");
  }
  
  return 0;
}
