#include <stdio.h>

int inverso (int num)
{
    int contra = 0, n;
    
    while (num > 0)
    {
        n = num % 10;
        contra = (contra *10)+ n;
        num /= 10; 
    }

return contra;
}
int main ()
{
    int a;
    scanf ("%d", &a);
    printf ("%d", inverso (a));

return 0;
}