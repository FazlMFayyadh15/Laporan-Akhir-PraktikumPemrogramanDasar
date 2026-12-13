#include <stdio.h>
 
int main() {
    int n, i;
    scanf("%d", &n);
 
    /* baris 1: bilangan ganjil naik */
    for (i = 1; i <= n; i += 2) {
        printf("%d", i);
        if (i + 2 <= n)
            printf(" ");
    }
    printf("\n");
 
    /* baris 2: bilangan genap turun */
    int mulai = (n % 2 == 0) ? n : n - 1;
    for (i = mulai; i >= 2; i -= 2) {
        printf("%d", i);
        if (i - 2 >= 2)
            printf(" ");
    }
    printf("\n");
    return 0;
}