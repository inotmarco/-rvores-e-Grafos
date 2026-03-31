#include <stdio.h>
#include <stdlib.h>

int comparacoes = 0;

int buscaBinaria(int arr[], int esq, int dir, int valor){
    while (esq <= dir){
        int meio = (esq + dir) / 2;
        comparacoes++;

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

    int vetor[] = {1023, 1001, 1050, 1010, 1035, 1040};
    int tamanho = 6;

    int ordenado[] = {1001, 1010, 1023, 1035, 1040, 1050};
    int valor = 1010;   

    int posicao = buscaBinaria(ordenado, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("Suspeito %d encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("Suspeito nao encontrada\n");
    }

    printf("Total de comparacoes: %d\n", comparacoes);

    return 0;
}