#include <stdio.h>
#include <stdlib.h>

int buscaSequencial(int arr[], int tamanho, int valor){
    for(int i = 0; i < tamanho; i++){
        if(arr[i] == valor){
            return i;
        }
    }
    return -1;
}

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

int main (){

    int vetor[] = {64, 21, 33, 70, 12, 85, 50};
    int tamanho = 7;
    int valor = 50;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("O item foi localizado.\n");
        printf("Encontrado na posicao: %d\n", busca);
    } else{
        printf("Sinto muito, valor nao encontrado!\n");
    }

    ordenar (vetor, tamanho);

    printf("array ordenados:\n");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    int posicao = buscaBinaria(vetor, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("\nO valor %d foi encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Valor nao encontrada\n");
    }

    // Justificativa da escolha das buscas.
    // A busca sequencial realizou 7 comparações enquanto a binária somente 1.
    // portando a binária seria a mais eficiente, sendo bem eficiente em vetores maiores.
    return 0;
}