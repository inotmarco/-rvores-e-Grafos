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

    int vetor[] = {45, 12, 78, 34, 23};
    int tamanho = 5;
    int valor;
    int opcao;

    printf("Seu vetor tem os valores: 45, 12, 78, 34, 23\n");

    printf("Digite o valor que deseja buscar: ");
    scanf("%d", &valor);

    printf("\nEscolha o tipo de busca:\n");
    printf("1 - Busca Sequencial\n");
    printf("2 - Busca Binaria\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    int posicao = -1;

    if(opcao == 1){
        posicao = buscaSequencial(vetor, tamanho, valor);
    }
    else if(opcao == 2){
        ordenar(vetor, tamanho);

        printf("\nVetor ordenado: ");
        for(int i = 0; i < tamanho; i++){
            printf("%d ", vetor[i]);
        }

        posicao = buscaBinaria(vetor, 0, tamanho - 1, valor);
    }
    else{
        printf("Opcao invalida!\n");
        return 0;
    }

    if (posicao != -1){
        printf("\nValor %d encontrado na posicao %d.\n", valor, posicao);
    } else {
        printf("\nValor nao encontrado.\n");
    }

    return 0;
}