
#include <stdio.h>

int main() {
    int a, b, c;
    int jumlah;

    jumlah = 0;
    char baris[100];

    if (fgets(baris, sizeof(baris), stdin) != NULL) {
        if (sscanf(baris, "%d %d %d", &a, &b, &c) == 3) {
            if (a > b) {
                int temp = a;
                a = b;
                b = temp;
            }
            if (a > c) {
                int temp = a;
                a = c;
                c = temp;
            }
            if (b > c) {
                int temp = b;
                b = c;
                c = temp;
            }
            printf("%d %d %d\n", a, b, c);
        } else if (sscanf(baris, "%d %d", &a, &b) == 2) {
            if (a > b) {
                int temp = a;
                a = b;
                b = temp;
            }
            printf("%d %d\n", a, b);
        } else if (sscanf(baris, "%d", &a) == 1) {
            printf("%d\n", a);
        }
    }

    return 0;
}