#include <stdio.h>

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

int main()
{
    int vetor[] = {11, 8, 7, 6, 5};
    int tamanho = sizeof(vetor) / sizeof(vetor[0]);
    int alvo = 20;

    verificarSoma(vetor, tamanho, alvo);

    return 0;
}