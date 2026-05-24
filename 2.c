#include <stdio.h>

int dvz(int a, int b)
{
    int r = 0;
    int va = (a < 0)? -a: a;
    int vb = (b < 0)? -b: b;

    while (va >= vb)
    {
        va -= vb;
        r ++;
    }
    if (a < 0 && b > 0 || a > 0 && b < 0)
    {
        r = -r;
    }

return r;
}
int main ()
{
    int a, b;
    scanf ("%d", &a);
    scanf ("%d", &b);
    printf ("%d", dvz(a, b));

return 0;
}