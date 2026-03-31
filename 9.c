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

    int vetor[] = {30, 32, 28, 27, 35};
    int tamanho = 5;
    int valor = 27;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("O valor %d foi registrado.\n", valor);
    } else{
        printf("Valor não cadastrado.\n");
    }
    return 0;
}