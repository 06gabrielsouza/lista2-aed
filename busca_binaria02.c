#include <stdio.h>

int buscaBinaria(int vetor[], int tamanho, int valor){
    int inicio = 0;
    int fim = tamanho - 1;
    int contador = 0;

    while(inicio<=fim){
        int meio = (inicio + fim) / 2;

        contador++;

        if(vetor[meio] == valor){
            printf("Comparacoes:%d ", contador);
            return meio;
        }

        if(valor > vetor[meio]){
            inicio = meio + 1;
        }else { 
            fim = meio - 1;
        }
    }
    printf("Comparacoes:%d ", contador);

    return -1;
}

int main(){
    int meuVetor[] = {10, 20, 30 , 40, 50, 60, 70, 80, 90, 100};
    int tamanho = sizeof(meuVetor) / sizeof(meuVetor[0]);
    int valorBuscado = 100;
    buscaBinaria(meuVetor, tamanho, valorBuscado);

    return 0;
}