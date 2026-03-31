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

    int vetor[] = {2001, 2002, 2003, 2004};
    int tamanho = 4;
    int valor = 2005;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("O ID %d foi cadastrado.\n", valor);
    } else{
        printf("o ID %d não está cadastrado.\n", valor);
    }
    return 0;
}