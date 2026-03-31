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

    int vetor[] = {900, 850, 920, 870, 880};
    int tamanho = 5;

    int ordenado[] = {850, 870, 880, 900, 920};
    int valor = 870;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Chamado %d encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Chamado nao encontrado\n");
    }

    return 0;
}