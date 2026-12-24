#include <stdio.h>

int main(void) {
  
  char string[30];
  int len;

  printf("Insira uma frase para inverter: ");
  scanf("%s", &string);

  while (string[len] != '\0')
  {
    len++;
  }
  
  printf("%d\n", len);

  for (int i = len; i >= 0; i--)
  {
    printf("%c", string[i]);
  }

  return 0;
}