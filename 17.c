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

    int vetor[] = {72, 80, 65, 90, 75};
    int tamanho = 5;

    int ordenado[] = {65, 72, 75, 80, 90};
    int valor = 65;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Frequencia %d encontrada na posicao %d.\n", valor, posicao);
    } else {
        printf("Frequencia nao encontrada\n");
    }

    return 0;
}