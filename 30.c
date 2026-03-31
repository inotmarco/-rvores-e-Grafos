#include <stdio.h>
#include <stdlib.h>

int compSeq = 0;
int compBin = 0;

int buscaSequencial(int arr[], int tamanho, int valor){
    compSeq = 0;

    for(int i = 0; i < tamanho; i++){
        compSeq++;

        if(arr[i] == valor){
            return i;
        }
    }
    return -1;
}

int buscaBinaria(int arr[], int esq, int dir, int valor){
    compBin = 0;

    while (esq <= dir){
        int meio = (esq + dir) / 2;

        compBin++;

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

    int tamanho = 20;
    int vetor[20];
    int valor, opcao;
    char continuar;

    for(int i = 0; i < tamanho; i++){
        printf("Digite o valor %d: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("\nDados originais:\n");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    ordenar(vetor, tamanho);

    printf("\n\nDados ordenados:\n");
    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    continuar = 's';

    while(continuar == 's' || continuar == 'S'){

        printf("\n\nDigite o valor que deseja buscar: ");
        scanf("%d", &valor);

        printf("\nEscolha o tipo de busca:\n");
        printf("1 - Sequencial\n");
        printf("2 - Binaria\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        int posSeq = buscaSequencial(vetor, tamanho, valor);
        int posBin = buscaBinaria(vetor, 0, tamanho - 1, valor);

        if(opcao == 1){
            if(posSeq != -1){
                printf("Encontrado na posicao %d\n", posSeq);
            } else{
                printf("Valor nao encontrado\n");
            }
            printf("Comparacoes (Sequencial): %d\n", compSeq);
        }

        else if(opcao == 2){
            if(posBin != -1){
                printf("Encontrado na posicao %d\n", posBin);
            } else{
                printf("Valor nao encontrado\n");
            }
            printf("Comparacoes (Binaria): %d\n", compBin);
        }

        else{
            printf("Opcao invalida!\n");
        }

        printf("\nAnalise de desempenho:\n");
        printf("Sequencial: %d comparacoes\n", compSeq);
        printf("Binaria: %d comparacoes\n", compBin);

        if(compSeq < compBin){
            printf("Busca Sequencial foi mais eficiente\n");
        }
        else if(compBin < compSeq){
            printf("Busca Binaria foi mais eficiente\n");
        }
        else{
            printf("Ambas tiveram o mesmo desempenho\n");
        }

        printf("\nDeseja continuar? (s/n): ");
        scanf(" %c", &continuar);
    }

    return 0;
}