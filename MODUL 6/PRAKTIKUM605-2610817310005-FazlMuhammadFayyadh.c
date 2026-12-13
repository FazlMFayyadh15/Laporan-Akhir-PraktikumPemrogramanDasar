#include <stdio.h>

int baca() { int x; while (!scanf("%d", &x)) scanf("%*s"); return x; }

int main() {
    int n = baca(), A[99][99], B[99][99], i, j, k, s;
    puts("Matriks A");
    for (i = 0; i < n * n; i++) A[i / n][i % n] = baca();
    puts("Matriks B");
    for (i = 0; i < n * n; i++) B[i / n][i % n] = baca();
    puts("Matriks AXB");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            for (s = k = 0; k < n; k++) s += A[i][k] * B[k][j];
            printf("%d%c", s, j < n - 1 ? ' ' : '\n');
        }
}