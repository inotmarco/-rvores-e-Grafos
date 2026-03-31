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

int main (){

    int vetor[] = {12, 25, 30, 48, 50};
    int tamanho = 5;
    int valor = 30;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("O produto foi entregue!\n");
        printf("Encontrado na posicao:%d\n", busca);
    } else{
        printf("Produto nao encontrado no sistema.\n");
    }
    return 0;
}