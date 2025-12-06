#include <stdio.h>

int buscaSequencial(int vetor[], int tamanho, int valor, int *contador){
    int primeiraPosicao = -1;
    *contador = 0;
    for(int i=0;i<tamanho;i++){
        if(vetor[i] == valor){
            (*contador)++;
            if(primeiraPosicao == -1){
                primeiraPosicao = i;
            }
        }
    }
    return primeiraPosicao;
}

int main(){
    int meuVetor[] = {7, 3, 5, 7, 9, 2, 7, 1, 4, 6};
    int tamanho = sizeof(meuVetor) / sizeof(meuVetor[0]);
    int valorProcurado = 7;
    
    int contador;
    
    int posicao = buscaSequencial(meuVetor, tamanho, valorProcurado, &contador);
    
    if(posicao != -1){
        printf("\nValor %d encontrado: %d vezes | Primeira Posicao %d ", valorProcurado, contador, posicao);
    }
    else{
        printf("\n procurado nao encontrado: %d", valorProcurado);
    }
    return 0;
    }
    