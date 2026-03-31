#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int buscaSequencial(char arr[][20], int tamanho, char valor[]){
    for(int i = 0; i < tamanho; i++){

        if (strcmp(arr[i], valor) == 0){
            return i;
        }
    }
    return -1;
}

int main (){

    char vetor[][20] = {"Ana","Bruno","Carlos", "Diana"};
    int tamanho = 4;
    char valor[] ="Diana";

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("Seja bem-vindo %s!\n", valor);
        printf("Encontrado na posicao:%d\n", busca);
    } else{
        printf("Sinto muito, mas o nome não está registrado na festa.\n");
    }
    return 0;
}