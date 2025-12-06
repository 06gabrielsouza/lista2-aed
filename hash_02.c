#include <stdio.h>
#include <stdlib.h>

typedef struct No{
    int chave;
    struct No* prox;
}No;

#define TAM 10

No* tabelaHash[TAM];

void inicializar_tabela(){
    for(int i = 0; i < TAM; i++){
        tabelaHash[i] = NULL;
    }
}

void imprimir_tabela(){
    printf("\n---TABELA HASH (LISTAS)\n");
    for(int i = 0; i < TAM; i++){
        printf("\nIndice: %d ", i);
        No* atual = tabelaHash[i];
        while(atual != NULL){
            printf("\n%d -> ", atual->chave);
            atual = atual->prox;
        }
        printf("\nNULL");
    }
    printf("\n------------\n");
}

int hash(int chave){
    return chave % TAM;
}

void inserir(int chave){
    int indice = hash(chave);

    No* novoNo = (No*)malloc(sizeof(No));
    if(novoNo == NULL){
        printf("Erro na alocacao de memoria!\n");
        return;
    }
    novoNo->chave = chave;
    novoNo->prox = tabelaHash[indice];
    tabelaHash[indice] = novoNo;
}

No* buscar(int chave){
    int indice = hash(chave);

    No* atual = tabelaHash[indice];
    
    while(atual != NULL){
        if(atual->chave == chave){
            return atual;
        }
        atual = atual->prox;
    }
    return NULL;
}

int main(){
    inicializar_tabela();

    inserir(12);
    inserir(22);
    inserir(32);
    inserir(42);
    
    No* resultado = buscar(22);

    if (resultado != NULL) {
        printf("\nBusca: chave %d encontrada!\n", resultado->chave);
    } else {
        printf("\nBusca: chave NAO encontrada!\n");
    }

    imprimir_tabela();
}

