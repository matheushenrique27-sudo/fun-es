#include <stdio.h>

int pot(int a, int b)
{
    int i, z = 1;
    for (i = 0 ; i < b ; i++)
    {
        z *= a;
    }

return z;
}
int main ()
{
    int a, b;
    scanf("%d", &a);
    scanf("%d", &b);
    printf("%d", pot(a, b));

return 0;
}