#include <stdio.h>

int buscaSequencial(int vetor[], int tamanho, int valor){
    for(int i = 0; i<tamanho; i++){
        if(vetor[i] == valor){
            return i;
        }
  }
  return -1;
}

int main(){
    int meuVetor[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int tamanho = sizeof(meuVetor) / sizeof(meuVetor[0]);
    int valorProcurado = 55;

    int posicao = buscaSequencial(meuVetor, tamanho, valorProcurado);

    if(posicao != -1){
        printf("Valor procurado %d | Posicao: %d ", valorProcurado, posicao);
    }
    else{
       printf("Valor %d procurado, nao encontrado", valorProcurado);
    }
    return 0;
}