#include <stdio.h>

void imprimeBinario(int n)
{
    if (n == 0)
    {
        printf("0\n");
        return;
    }

    int binario[32];
    int i = 0;

    while (n > 0)
    {
        binario[i] = n % 2;
        n = n / 2;
        i++;
    }

    for (int j = i - 1; j >= 0; j--)
    {
        printf("%d", binario[j]);
    }
    printf("\n");
}

int main()
{
    int num;
    scanf("%d", &num);
    imprimeBinario(num);
    return 0;
}