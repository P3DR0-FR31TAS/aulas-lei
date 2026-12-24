#include <stdio.h>

int len(char *str) {

    int length = 0;

    while (*str != '\0')
    {
        length++;
        str++;
    }

    return length;   
}

int main() {
    char str[] = "Pedro";

    printf("Tamanho da string %d", len(str));
    return 0;
}