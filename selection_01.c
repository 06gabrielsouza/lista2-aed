#include <stdio.h>

int main() {
    int v[] = {29, 10, 14, 37, 13, 40, 2, 7, 5, 18};
    int n = 10;
    int i, j, min, aux;

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++)
            if (v[j] < v[min])
                min = j;

        if (min != i) {
            aux = v[i];
            v[i] = v[min];
            v[min] = aux;

            // mostrar o vetor após cada troca
            printf("Troca %d: ", i + 1);
            for (int k = 0; k < n; k++)
                printf("%d ", v[k]);
            printf("\n");
        }
    }
}
