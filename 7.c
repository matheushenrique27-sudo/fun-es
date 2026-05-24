#include <stdio.h>
#include <string.h>

int ehPalindromo(char str[])
{
    int inicio = 0;
    int fim = strlen(str) - 1;

    while (fim > inicio)
    {
        if (str[inicio] != str[fim])
        {
            return 0; 
        }
        inicio++;
        fim--;
    }

    return 1; 
}

int main()
{
    char palavra[100];

    scanf("%s", palavra);

    printf("%d\n", ehPalindromo(palavra));

    return 0;
}