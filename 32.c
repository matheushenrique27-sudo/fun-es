#include <stdio.h>

void geraTabelaConversao()
{
    printf("Fahrenheit\tCelsius\n");
    printf("-------------------------\n");

    for (int f = 50; f <= 150; f++)
    {
        double c = 5.0 * (f - 32) / 9.0;
        printf("%d F\t\t%.2f C\n", f, c);
    }
}

int main()
{
    geraTabelaConversao();
    return 0;
}