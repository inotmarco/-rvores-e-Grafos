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

    int vetor[] = {45, 60, 30, 80, 55, 70};
    int tamanho = 6;
    int valor = 55;

    ordenar (vetor, tamanho);

    printf("array ordenados:\n");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    int posicao = buscaBinaria(vetor, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("\nO sensor encontrou! %d foi encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Sensor nao detectou\n");
    }

    return 0;
}