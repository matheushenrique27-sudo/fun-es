#include <stddef.h>
#include <stdio.h>
#include <string.h>

long long fatorial(int num)
{
    long long fat = 1;
    for (int i = 1; i <= num; i++)
    {
        fat *= i;
    }
    return fat;
}

long long combinacoes(int n, int r)
{
    if (r < 0 || r > n)
    {
        return 0;
    }
    return fatorial(n) / (fatorial(r) * fatorial(n - r));
}

int main()
{
    int n, r;
    scanf("%d %d", &n, &r);
    printf("%lld\n", combinacoes(n, r));
    return 0;
}