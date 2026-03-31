#include <stdio.h>
#include <stdlib.h>

int comparacoes = 0;

int buscaSequencial(int arr[], int tamanho, int valor){
    for (int i = 0; i < tamanho; i++){
        comparacoes++;
        if (arr[i] == valor){
            return i;  // Retorna a posição de onde encontrou
        }
    }
    return -1;  // valor não encontrado
}

int main(){

    int vetor[] = {101, 102, 103, 104, 105};
    int tamanho = 5;
    int valor = 103;

    int busca = buscaSequencial(vetor, tamanho, valor);

    if (busca != -1) {
        printf("O Aluno esta presente!\n");
        printf("O valor foi encontrado na posicao: %d\n", busca);
    } else {
        printf("Valor nao encontrado\n");
    }
        printf("Total de comparacoes:%d\n", comparacoes);

    return 0;
}
