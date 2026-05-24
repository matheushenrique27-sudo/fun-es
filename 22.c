#include <stdio.h>

int menorQuadradoSuperior(double valor)
{
    int i = 1;
    while (i * i <= valor)
    {
        i++;
    }
    return i;
}

int main()
{
    double numero;
    scanf("%lf", &numero);
    printf("%d\n", menorQuadradoSuperior(numero));
    return 0;
}