#include <stdio.h>

int main() {
    int v[] = {5, 4, 3, 2, 1, 6, 7, 8, 9, 10};
    int n = 10;

    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[min]) {
                min = j;
            }
        }
        int aux = v[i];
        v[i] = v[min];
        v[min] = aux;
    }

    for (int i = 0; i < n; i++)
        printf("%d ", v[i]);
}
