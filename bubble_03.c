#include <stdio.h>

int main() {
    int v[] = {12, 3, 45, 7, 18, 9, 25, 31, 6, 11};
    int n = 10;
    int i, j, aux;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (v[j] < v[j + 1]) {   // inverter comparação
                aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
            }
        }
    }

    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
}
