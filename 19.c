#include <stdio.h>
#include <stdlib.h>

 buscaBinaria(int arr[], int esq, int dir, int valor){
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

    int tamanho = 100;
    int matriculas[100] = {
        2000, 8997, 4501, 3200, 1500, 7800, 9100, 1200, 6700, 3400,
        2200, 8100, 4300, 5600, 9900, 1100, 3000, 7600, 8800, 1400,
        2500, 9200, 6100, 4700, 5300, 7100, 8400, 3600, 2800, 6600,
        3900, 7400, 9700, 1800, 5200, 6900, 8300, 4100, 2700, 6000,
        3500, 7200, 9500, 1300, 2400, 5800, 8700, 1600, 2600, 6300,
        4800, 7700, 9300, 2100, 3100, 5500, 8200, 1700, 2900, 6400,
        3700, 7000, 9600, 1900, 3300, 5900, 8600, 2300, 4200, 6800,
        5100, 7500, 9800, 2001, 3001, 5400, 8000, 1501, 2701, 6200,
        3800, 7300, 9400, 1001, 2601, 5700, 8500, 1601, 2801, 6500,
        4000, 7601, 9101, 1201, 2901, 6101, 8701, 1401, 3101, 6701
    };

    int valor = 4501;

    ordenar(matriculas, tamanho);

    printf("Matriculas ordenadas:\n");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", matriculas[i]);
    }

    int posicao = buscaBinaria(matriculas, 0, tamanho - 1, valor);

    if (posicao != -1){
        printf("\n\nMatricula %d encontrada na posicao %d.\n", valor, posicao);
    } else {
        printf("\n\nMatricula nao encontrada.\n");
    }

    return 0;
}