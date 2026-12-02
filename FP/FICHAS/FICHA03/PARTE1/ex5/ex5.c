#include <stdio.h>

int main()
{
  int x;

  do
  {
    printf("Introduza um numero: ");
    scanf("%d", &x);
    
    for (int i = 0; i < x; i++)
    {
      if (i % 2 != 0)
      {
        printf("%d\n", i);
      }
    }

  } while (x < 0);

  return 0;
}
