#include <stdio.h>

void calculaFibonacci(int n)
{
    long long t1 = 0, t2 = 1, proximoTermo;

    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            printf("%lld ", t1);
            continue;
        }
        if (i == 2)
        {
            printf("%lld ", t2);
            continue;
        }
        proximoTermo = t1 + t2;
        t1 = t2;
        t2 = proximoTermo;
        
        printf("%lld ", proximoTermo);
    }
    printf("\n");
}

int main()
{
    int termos;
    scanf("%d", &termos);
    calculaFibonacci(termos);
    return 0;
}