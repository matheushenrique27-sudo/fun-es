#include <stdio.h>

int verificaTriangulo(int a, int b, int c)
{
    if ((a + b <= c) || (a + c <= b) || (b + c <= a))
    {
        return 0;
    }

    if (a == b && b == c)
    {
        return 1;
    }

    if (a == b || a == c || b == c)
    {
        return 2;
    }

    return 3;
}

int main()
{
    int lado1, lado2, lado3;
    scanf("%d %d %d", &lado1, &lado2, &lado3);
    printf("%d\n", verificaTriangulo(lado1, lado2, lado3));
    return 0;
}