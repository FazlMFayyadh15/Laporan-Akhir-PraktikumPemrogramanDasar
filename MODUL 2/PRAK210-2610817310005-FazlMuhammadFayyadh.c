#include <stdio.h>
#include <math.h>

int main() {
    double a, b;
    double alas, tinggi, sisi_miring;
    double keliling, luas;

    scanf("%lf", &a);
    scanf("%lf", &b);

    if (a < b) {
        alas = sqrt(b * b - a * a);
        tinggi = a;
    } else {
        alas = sqrt(a * a - b * b);
        tinggi = b;
    }

    sisi_miring = (a > b) ? a : b;

    keliling = alas + tinggi + sisi_miring;
    luas = 0.5 * alas * tinggi;

    printf("Alas = %.0f cm\n", alas);
    printf("Tinggi = %.0f cm\n", tinggi);
    printf("Keliling = %.0f cm\n", keliling);
    printf("Luas = %.0f cm^2\n", luas);

    return 0;
}