#include <stdio.h>
#include <stdlib.h>

int comparacoes = 0;

int buscaBinaria(int arr[], int esq, int dir, int valor){
    while (esq <= dir){
        int meio = (esq + dir) / 2;

        comparacoes++; 

        if (arr[meio] == valor){
            return meio;
        }

        if (arr[meio] < valor){
            esq = meio + 1;
        } else {
            dir = meio - 1;
        }
    }
    return -1;
}

int main(){

    int vetor[] = {500, 200, 800, 300, 100};
    int tamanho = 5;

    int ordenado[] = {100, 200, 300, 500, 800};

    int valor = 300;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Jogador encontrado na posicao %d no vetor ordenado\n", posicao);
    } else {
        printf("Jogador nao encontrado\n");
    }

    printf("Numero de comparacoes: %d\n", comparacoes);

    return 0;
}