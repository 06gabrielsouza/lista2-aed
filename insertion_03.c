#include <stdio.h>

int main() {
    int v[] = {30, 20, 10, 40, 50, 70, 60, 90, 80, 100};
    int n = 10;
    int i, j, chave;

    for (i = 1; i < n; i++) {
        chave = v[i];
        j = i - 1;

        while (j >= 0 && v[j] < chave) {  // inverter para decrescente
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = chave;
    }

    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
}
