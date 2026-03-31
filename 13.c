#include <stdio.h>
#include <stdlib.h>


int buscaBinaria(int arr[], int esq, int dir, int valor){
    while (esq < dir){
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

    int vetor[] = {33, 29, 31, 30, 28};
    int tamanho = 5;

    int ordenado[] = {28, 29, 30, 31, 33};
    int valor = 31;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("O %d foi registrado na posicao %d.\n", valor , posicao);
    } else {
        printf("Temperatura nao registrada\n");
    }

    return 0;
}