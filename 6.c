#include <stdio.h>
#include <stdlib.h>

void buscaSequencial(int arr[], int tamanho, int valor){
    int encontrou = 0;

    for(int i = 0; i < tamanho; i++){
        if(arr[i] == valor){
            printf("Vendas encontradas! Encontradas nas posicoes: %d\n", i);
            encontrou = 1;
        }
    }

    if (!encontrou){
        printf("Valor nao encontrado.\n");
    }
}

int main (){

    int vetor[] = {100, 200, 150, 300, 200};
    int tamanho = 5;
    int valor = 200;

    buscaSequencial(vetor, tamanho, valor);

    return 0;
}