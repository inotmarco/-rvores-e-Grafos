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

    int vetor[] = {7, 8, 5, 9, 6};
    int tamanho = 5;
    int valor = 10;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1){
        printf("Encontrado na posicao:%d\n", busca);
    } else{
        printf("Nenhum aluno conseguiu tirar nota 10 na prova!\n");
    }
    return 0;
}