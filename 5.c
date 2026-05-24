#include <stdio.h>

int veri (int a)
{
    int i, z, p = 1;

    if ( a == 0 || a == 1)
    {
        p = 0;
    }

    for (i = 2 ; i < a ; i++)
    {
        z = a % i;
        if (z == 0)
        {
            p = 0;
            break;
        }
    }
    
return p;
}
int main()
{
    int a;
    scanf ("%d", &a);
    printf ("%d", veri(a));

return 0;
}
