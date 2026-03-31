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

// Bubble
void ordenar(int arr[], int tamanho){
    for(int i = 0; i < tamanho - 1; i++){
        for(int j = 0; j < tamanho - 1 - i; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(){

    int vetor[] = {3005, 3001, 3003, 3002, 3004};
    int tamanho = 5;
    int valor = 3003;

    ordenar (vetor, tamanho);

    printf("array ordenados:\n");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    int posicao = buscaBinaria(vetor, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("\nO ID %d foi encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("ID nao encontrada\n");
    }

    return 0;
}