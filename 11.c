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

    int vetor[] = {45, 12, 78, 34, 23};
    int tamanho = 5;

    int ordenado[] = {12, 23, 34, 45, 78};
    int valor = 34;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Livro encontrado na posicao %d no vetor ordenado\n", posicao);
    } else {
        printf("Livro nao encontrado\n");
    }

    return 0;
}