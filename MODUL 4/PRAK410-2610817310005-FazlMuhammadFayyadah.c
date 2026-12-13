#include <stdio.h>

int main() {
    int n, k, baris, j;
    int total = 0;

    scanf("%d", &n);
    scanf("%d", &k);

    for (baris = 1; baris <= n; baris++) {
        int jumlah = 0;
        for (j = baris; j >= 1; j--) {
            printf("(%d * %d)", j, k);
            jumlah += j * k;
            if (j > 1)
                printf(" + ");
        }
        printf(" = %d\n", jumlah);
        total += jumlah;
    }

    printf("%d\n", total);
    return 0;
}