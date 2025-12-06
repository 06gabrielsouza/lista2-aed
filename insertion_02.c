#include <stdio.h>

int main() {
    int v[] = {9, 8, 3, 4, 7, 6, 1, 2, 5, 0};
    int n = 10;
    int pares[10], idx[10];
    int qtd = 0;

    // pega apenas os pares e guarda seus índices
    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            pares[qtd] = v[i];
            idx[qtd] = i;
            qtd++;
        }
    }

    // insertion sort nos pares
    for (int i = 1; i < qtd; i++) {
        int chave = pares[i];
        int j = i - 1;

        while (j >= 0 && pares[j] > chave) {
            pares[j + 1] = pares[j];
            j--;
        }
        pares[j + 1] = chave;
    }

    // recoloca os pares ordenados nos seus índices originais
    for (int i = 0; i < qtd; i++)
        v[idx[i]] = pares[i];

    // imprime o vetor final
    for (int i = 0; i < n; i++)
        printf("%d ", v[i]);
}