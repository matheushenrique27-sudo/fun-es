#include <stdio.h>

int ehPrimo(int n)
{
    if (n <= 1)
    {
        return 0;
    }
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int contarPrimosEntre(int x, int y)
{
    int contador = 0;
    for (int i = x + 1; i < y; i++)
    {
        if (ehPrimo(i))
        {
            contador++;
        }
    }
    return contador;
}

int main()
{
    int x, y;
    scanf("%d %d", &x, &y);
    printf("%d\n", contarPrimosEntre(x, y));
    return 0;
}