#include <stdio.h>
#include <stdlib.h>

int buscaBinaria(int arr[], int esq, int dir, int valor){
    while (esq <= dir){
        int meio = (esq + dir) / 2;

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

    int vetor[] = {1010, 1002, 1005, 1001, 1008};
    int tamanho = 5;

    int ordenado[] = {1001, 1002, 1005, 1008, 1010};
    int valor = 1005;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Produto %d encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Produto nao encontrado\n");
    }

    return 0;
}