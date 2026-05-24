#include <stdio.h>

int somaAteX(int x)
{
    int soma = 0;
    for (int i = 1; i <= x; i++)
    {
        soma += i;
    }
    return soma;
}

int main()
{
    int num;
    scanf("%d", &num);
    printf("%d\n", somaAteX(num));
    return 0;
}