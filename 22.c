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

    int vetor[] = {1500, 2300, 800, 1200, 2000};
    int tamanho = 5;

    int ordenado[] = {800, 1200, 1500, 2000, 2300};
    int valor = 800;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Saldo de %d encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Saldo nao encontrado\n");
    }

    return 0;
}