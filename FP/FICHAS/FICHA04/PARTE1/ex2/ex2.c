#include <stdio.h>

int main(void)
{

  char texto[30];
  int deslocamento = 4;

  printf("Insira uma palavra para cifrar: \n");
  scanf("%s", texto);

  for (int i = 0; texto[i] != '\0'; i++)
  {

    if (texto[i] > 'Z')
    {
      texto[i] += deslocamento - 26;
    }
    else
    {
      texto[i] += deslocamento;
    }
  }

  printf("%s\n", texto);

  return 0;
}