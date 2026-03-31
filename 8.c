#include <stdio.h>
#include <stdlib.h>

int buscaSequencial(int arr[], int tamanho, int valor){
    int contador = 0;

    for(int i = 0; i < tamanho; i++){
        if(arr[i] == valor){
            printf("Os ID foram encontrados nas posicoes: %d\n", i);
            contador++;
        }
    }

    if (contador == 0){
        printf("ID nao encontrado.\n");
    }

    return contador;
}

int main (){

    int vetor[] = {1, 2, 3, 2, 4, 2};
    int tamanho = 6;
    int valor = 2;

    int total = buscaSequencial(vetor, tamanho, valor);

    printf("O ID %d acessou o sistema %d vezes\n", valor, total);

    return 0;
}