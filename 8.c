#include <stdio.h>
#include <string.h>

void trocar(char *x, char *y)
{
    char temp = *x;
    *x = *y;
    *y = temp;
}

void gerarAnagramas(char str[], int inicio, int fim)
{
    if (inicio == fim)
    {
        printf("%s\n", str);
    }
    else
    {
        for (int i = inicio; i <= fim; i++)
        {
            trocar(&str[inicio], &str[i]);
            gerarAnagramas(str, inicio + 1, fim);
            trocar(&str[inicio], &str[i]); 
        }
    }
}

int main()
{
    char palavra[50];

    printf("Digite uma palavra com letras distintas: ");
    scanf("%s", palavra);

    int n = strlen(palavra);
    
    printf("\nAnagramas gerados:\n");
    gerarAnagramas(palavra, 0, n - 1);

    return 0;
}