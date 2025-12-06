#include <stdio.h>

int main() {
    int v[] = {1,2,3,4,5,6,7,8,9,10};
    int n = 10;
    int i, j, aux;
    int trocou;

    for (i = 0; i < n - 1; i++) {
        trocou = 0;

        for (j = 0; j < n - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
                trocou = 1;
            }
        }

        if (!trocou)  // se nenhuma troca ocorreu
            break;
    }

    for (i = 0; i < n; i++)
        printf("%d ", v[i]);
}
