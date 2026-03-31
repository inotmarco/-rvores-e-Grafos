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

    int vetor[] = {120, 80, 200, 60, 150};
    int tamanho = 5;

    int ordenado[] = {60, 80, 120, 150, 200};
    int valor = 60;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("A rede %d ms foi encontrada na posicao %d.\n", valor, posicao);
    } else {
        printf("Rede nao encontrada\n");
    }

    return 0;
}