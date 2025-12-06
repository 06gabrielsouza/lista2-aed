#include <stdio.h>

#define TAM 10
#define VAZIO -1
#define REMOVIDO -2

int tabelaHash[TAM];

void inicializar_tabela(){
    for(int i = 0; i < TAM; i++){
        tabelaHash[i] = VAZIO;
    }
}

void imprimir_tabela(){
    printf("\n---TABELA HASH---\n");
    for(int i = 0; i < TAM; i++){
        if(tabelaHash[i] == VAZIO){
            printf("\nVAZIO");
        }
        else if(tabelaHash[i] == REMOVIDO){
            printf("\nREMOVIDO");
        }
        else{
            printf("\n%d ", tabelaHash[i]);
        }
    }
    printf("\n-------------\n");
}

int hash(int chave){
    return chave % TAM;
}

int inserir(int chave){
    int indice_inicial = hash(chave);
    int i = 0;

    while (i < TAM){
        int indice_tentativa = (indice_inicial + i) % TAM;

        if(tabelaHash[indice_tentativa] == VAZIO || tabelaHash[indice_tentativa] == REMOVIDO){
            tabelaHash[indice_tentativa] = chave;
            printf("\n Chave %d adicionada com sucesso! Indice: %d", chave, indice_tentativa);
            return indice_tentativa;
        }
        i++;
    }
    printf("\nTabela cheia... Nao foi possivel adicionar %d", chave);
    return -1;
}

int main(){
    inicializar_tabela();
    imprimir_tabela();

    int num_inserir[] = {15, 25, 35, 45, 55};
    int qnt_inserir = 5;

    for (int i = 0; i < qnt_inserir; i++)
    {
        inserir(num_inserir[i]);
    }
    
    imprimir_tabela();
    return 0;
}