#include <stdio.h>

#define TAM 10
#define VAZIO -1
#define REMOVIDO -2

int tabelaHash[TAM];

void inicialziar_tabela(){
    for(int i = 0; i< TAM; i++){
        tabelaHash[i] = VAZIO;
    }
}

void imprimir_tabela(){
    printf("\n---TABELA HASH---\n");
    for(int i=0; i<TAM; i++){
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
    printf("\n------------\n");
}

int hash(int chave){
    return chave % TAM;
}

int inserir(int chave){
    int indice_inicial = hash(chave);
    int i = 0;

    while(i < TAM){
        int indice_tentativa = (indice_inicial + i) % TAM;
        for(int i = 0; i < TAM; i++){
            if(tabelaHash[indice_tentativa] == VAZIO || tabelaHash[indice_tentativa] == REMOVIDO){
                tabelaHash[indice_tentativa] = chave;
                printf("\nChave %d adicionada com sucesso | Indice: %d ", chave, indice_tentativa);
                return indice_tentativa;
            }
        }
        i++;
    }
    printf("Tabela Hash ocupada... Nao foi possivel adicionar %d ", chave);
    return -1;
}

int buscar(int chave){
    int indice_inicial = hash(chave);
    int i = 0;

    while(i < TAM){
        int indice_tentativa = (indice_inicial + i) % TAM;
        for(int i = 0; i< TAM; i++){
            if(tabelaHash[indice_tentativa] == VAZIO){
                return -1;
            }
            if(tabelaHash[indice_tentativa] == chave){
                return chave;
            }
        }
        i++;
    }
    return -1;
}

int main(){
    inicialziar_tabela();
    imprimir_tabela();

    int num_inserir[] = {17, 27, 37, 47, 57};
    int quant_num = 5;

    for(int i = 0; i < quant_num; i++){
        inserir(num_inserir[i]);
    }

    buscar(37);

    imprimir_tabela();

    return 0;
}