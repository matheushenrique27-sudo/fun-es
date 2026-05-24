#include <stdio.h>

int fat (int a)
{
    if (a < 0)
    {
        printf("\nNao existe fatorial de numero negativo!\n");
        return 0; 
    }
    if (a == 0 || a == 1)
    {
        return 1;
    }
    int i, z = (a-1);

    for (i = z ; i > 0 ; i--)
    {
        a *= i;
    }

return a;
}
int main ()
{
    int a;
    scanf("%d", &a);
    printf ("%d", fat(a));

return 0;
}