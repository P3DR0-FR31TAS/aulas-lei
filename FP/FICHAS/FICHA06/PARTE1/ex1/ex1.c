#include <stdio.h>

void incrementar(int valor)	{	
printf("\nvalor: %d", ++valor);	
}	

int main(void) {

  int	valor	=	0;	
  incrementar(valor);	
  printf("\nvalor: %d", valor);	

  return 0;
}