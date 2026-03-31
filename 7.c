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

    int vetor[] = {9991, 9992, 9993, 9994};
    int tamanho = 4;
    int valor = 9993;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("O valor:%d esta cadastrado na sua agenda.\n", busca);
    } else{
        printf("Valor não cadastrado.\n");
    }
    return 0;
}