#include <stdio.h>

void trocar(char *x, char *y)
{
    char temp = *x;
    *x = *y;
    *y = temp;
}

void gerarAnagramas(char str[], int inicio, int fim)
{
    if (inicio == fim)
    {
        printf("%s\n", str);
    }
    else
    {
        for (int i = inicio; i <= fim; i++)
        {
            trocar(&str[inicio], &str[i]);
            gerarAnagramas(str, inicio + 1, fim);
            trocar(&str[inicio], &str[i]);
        }
    }
}

int encontrarSoma(int vet[], int tam, int alvo, int inicio, int solucao[], int tamSol)
{
    if (alvo == 0)
    {
        for (int i = 0; i < tamSol; i++)
        {
            printf("%d ", solucao[i]);
        }
        printf("\n");
        return 1;
    }
    if (alvo < 0 || inicio == tam)
    {
        return 0;
    }
    solucao[tamSol] = vet[inicio];
    if (encontrarSoma(vet, tam, alvo - vet[inicio], inicio + 1, solucao, tamSol + 1))
    {
        return 1;
    }
    if (encontrarSoma(vet, tam, alvo, inicio + 1, solucao, tamSol))
    {
        return 1;
    }
    return 0;
}

void verificarSoma(int vet[], int tam, int alvo)
{
    int solucao[100];
    encontrarSoma(vet, tam, alvo, 0, solucao, 0);
}

int meu_strlen(const char *str)
{
    int tam = 0;
    while (str[tam] != '\0')
    {
        tam++;
    }
    return tam;
}

int meu_strcmp(const char *str1, const char *str2)
{
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0')
    {
        if (str1[i] != str2[i])
        {
            return str1[i] - str2[i];
        }
        i++;
    }
    return str1[i] - str2[i];
}

char *meu_strncpy(char *destino, const char *origem, int n)
{
    int i;
    for (i = 0; i < n && origem[i] != '\0'; i++)
    {
        destino[i] = origem[i];
    }
    for (; i < n; i++)
    {
        destino[i] = '\0';
    }
    return destino;
}

char *meu_strcat(char *destino, const char *origem)
{
    int i = 0;
    while (destino[i] != '\0')
    {
        i++;
    }
    int j = 0;
    while (origem[j] != '\0')
    {
        destino[i] = origem[j];
        i++;
        j++;
    }
    destino[i] = '\0';
    return destino;
}

void meu_strfind(const char *texto, const char *busca)
{
    int tamTexto = meu_strlen(texto);
    int tamBusca = meu_strlen(busca);

    if (tamBusca == 0) return;

    for (int i = 0; i <= tamTexto - tamBusca; i++)
    {
        int j;
        for (j = 0; j < tamBusca; j++)
        {
            if (texto[i + j] != busca[j])
            {
                break;
            }
        }
        if (j == tamBusca)
        {
            printf("Encontrado na posicao inicial: %d\n", i);
        }
    }
}

int main()
{
    char p[] = "cat";
    printf("--- Q8: Anagramas de 'cat' ---\n");
    gerarAnagramas(p, 0, 2);

    int v[] = {11, 8, 7, 6, 5};
    printf("\n--- Q9: Soma igual a 20 ---\n");
    verificarSoma(v, 5, 20);

    printf("\n--- Q35: Funcoes de String ---\n");
    printf("Tamanho de 'Abacaxi': %d\n", meu_strlen("Abacaxi"));
    printf("Comparacao ('abc', 'abc'): %d\n", meu_strcmp("abc", "abc"));
    
    char dest1[20] = "Texto";
    meu_strcat(dest1, "Longo");
    printf("Concatenacao: %s\n", dest1);

    printf("Procurando 'na' em 'banana':\n");
    meu_strfind("banana", "na");

    return 0;
}