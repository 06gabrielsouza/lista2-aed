#include <stdio.h>

int main() {
    int v[] = {29, 10, 14, 37, 13, 40, 2, 7, 5, 18};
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
