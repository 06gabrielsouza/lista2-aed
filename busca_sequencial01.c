#include <stdio.h>

int buscaSequencial(int vetor[], int tamanho, int valor){
    for(int i = 0; i < tamanho; i++){
        if(vetor[i] == valor){
            return i;
        }
    }
    return -1;
}

int main(){
    int meuVetor[] = {15, 8, 25, 7, 12, 18, 5, 9, 30, 3};
    int tamanho = sizeof(meuVetor) / sizeof(meuVetor[0]);
    int valorProcurado = 25;
    
    int posicao = buscaSequencial(meuVetor, tamanho, valorProcurado);
    
    if(posicao != -1){
        printf("Posicao do valor encontrada: %d | Valor procurado: %d ", posicao, valorProcurado);
    }else{
        printf("Posicao do valor não encontrada | Valor procurado: %d ", valorProcurado);
    }
    return 0;
}