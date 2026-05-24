#include <stdio.h>

void calculaDivisores(int num)
{
    if (num < 0)
    {
        num = -num; 
    }

    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main()
{
    int numero;
    scanf("%d", &numero);
    calculaDivisores(numero);
    return 0;
}