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

    int vetor[] = {5, 10, 15, 20};
    int tamanho = 4;
    int valor = 8;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("O item foi localizado.\n");
        printf("Encontrado na posicao:%d\n", busca);
    } else{
        printf("Sinto muito, item nao cadastrado no sistema!\n");
    }
    return 0;
}