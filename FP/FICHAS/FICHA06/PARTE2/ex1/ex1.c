#include <stdio.h>

int equal(char *str1, char *str2) {
    int igual = 1;

    while (*str1 != '\0')
    {
        if (*str1 == *str2)
        {
            igual = 1;
        }
        else {
            return igual = 0;
        }
        str1++;
        str2++;
    }
    
    return igual;
}

int main() {
    char str1[] = "Pedro1";
    char str2[] = "Pedro1";

    if (equal(str1, str2) == 1)
    {
        printf("As strings sao iguais!");
    }

    if (equal(str1, str2) == 0)
    {
        printf("As strings sao diferentes!");
    }
    

    return 0;
}