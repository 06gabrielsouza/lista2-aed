#include <stdio.h>

int main() {
    int v[] = {42, 33, 60, 15, 75, 12, 25, 90, 1, 6};
    int n = 10;
    int i, j, max, aux;

    for (i = 0; i < n - 1; i++) {
        max = i;

        for (j = i + 1; j < n; j++)
            if (v[j] > v[max])   // maior elemento
                max = j;

        if (max != i) {
            aux = v[i];
            v[i] = v[max];
            v[max] = aux;
        }
    }

    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
}
