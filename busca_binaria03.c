#include <stdio.h>

int buscaBinaria(int vetor[], int tamanho, int valor){
    int inicio = 0;
    int fim = tamanho - 1;

    while(inicio <= fim){
        int meio = (inicio + fim) / 2;

        if(vetor[meio] == valor){
            return meio;
        }

        if(valor < vetor[meio]){
            fim = meio - 1;
        }
        else{
            inicio = meio + 1;
        }
    }
    printf("Posicao a ser inserida: %d\n", inicio);
    return inicio;
}

int main(){
    int meuVetor[] = {5, 10 ,15 ,20 ,25 ,30 ,35 ,40 ,45 ,50};
    int tamanho = sizeof(meuVetor) / sizeof(meuVetor[0]);
    int valorBuscado = 27;

    buscaBinaria(meuVetor, tamanho, valorBuscado);

    return 0;
}