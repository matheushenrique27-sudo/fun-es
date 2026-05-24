#include <stdio.h>

void imprimeResto5(int x, int y)
{
    for (int i = x + 1; i < y; i++)
    {
        if (i % 13 == 5)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main()
{
    int x, y;
    scanf("%d %d", &x, &y);
    imprimeResto5(x, y);
    return 0;
}