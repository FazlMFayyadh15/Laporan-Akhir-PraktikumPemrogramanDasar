#include <stdio.h>
 
int main() {
    int a, b, i, selisih;
    scanf("%d %d", &a, &b);
 
    if (a <= b) {
        selisih = b - a;
        for (i = 0; i <= selisih; i++) {
            printf("%d %d", a + i, b - i);
            if (i < selisih)
                printf(" - ");
        }
    } else {
        selisih = a - b;
        for (i = 0; i <= selisih; i++) {
            printf("%d %d", a - i, b + i);
            if (i < selisih)
                printf(" - ");
        }
    }
    printf("\n");
    return 0;
}