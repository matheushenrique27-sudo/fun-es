#include <stdio.h>

int mult(int a, int b)
{
    int i, r = 0;
    int va = (a < 0)? -a: a;
    int vb = (b < 0)? -b: b;
    for (i = 0 ; i < va ; i++)
    {
        r += vb;
    }
    if (a < 0 && b > 0 || a > 0 && b <0)
    {
        r = -r;
    }

return r;
}
int main()
{
    int a, b;
    scanf ("%d", &a);
    scanf ("%d", &b);
    printf ("%d", mult(a, b));

    return 0;
}
