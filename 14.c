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

    int vetor[] = {150, 90, 200, 120, 300};
    int tamanho = 5;

    int ordenado[] = {90, 120, 150, 200, 300};
    int valor = 120;

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("A Venda %d foi registrada na posicao %d.\n", valor , posicao);
    } else {
        printf("Venda nao registrada\n");
    }

    return 0;
}