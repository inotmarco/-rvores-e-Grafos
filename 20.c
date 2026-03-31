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

    int vetor[] = {45, 60, 30, 80, 55};
    int tamanho = 5;

    int ordenado[] = {30, 45, 55, 60, 80};
    int valor = 55;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Sensor %d encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Sensor nao encontrado\n");
    }

    return 0;
}