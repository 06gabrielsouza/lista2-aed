#include <stdio.h>

int buscaBinaria(int vetor[], int tamanho, int valor){
    int inicio = 0;
    int fim  = tamanho - 1;

    while(inicio <= fim){
        int meio = (inicio + fim) / 2;

        if(vetor[meio] == valor){
            return meio;
        }

        if(valor < vetor[meio]){
            fim = meio -1;
        }
        else{
            inicio = meio + 1;
        }
    }
    return -1;
}

int main(){
    int meuVetor[] = {2, 4, 6, 8, 10, 12, 13, 14, 16, 18};
    int tamanho = sizeof(meuVetor) / sizeof(meuVetor[0]);
    int valorBuscado = 13;

    int posicao = buscaBinaria(meuVetor, tamanho, valorBuscado);

    if(posicao != -1){
        printf("Valor %d, encontrado na posicao: %d ", valorBuscado, posicao);
    }
    else{
        printf("Valor %d, nao foi encontrado ", valorBuscado);
    }

    return 0;
}