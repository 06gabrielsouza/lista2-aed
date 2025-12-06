#include <stdio.h>

int main() {
    int v[] = {5, 4, 3, 2, 1, 6, 7, 8, 9, 10};
    int n = 10;
    int i, j, min, aux;
    int trocas = 0;

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++)
            if (v[j] < v[min])
                min = j;

        if (min != i) {
            aux = v[i];
            v[i] = v[min];
            v[min] = aux;
            trocas++;
        }
    }

    printf("Total de trocas: %d\n", trocas);
}
