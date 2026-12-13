#include <stdio.h> 
#include <math.h>

int main() {

    float alas = 5; 
    float tinggi = 12;
    float sisi_A = tinggi; 
    float sisi_C = alas;
    float sisi_B = sqrt((alas * alas) + (tinggi * tinggi));
    float keliling = sisi_A + sisi_B + sisi_C; 
    float luas = 0.5 * alas * tinggi;
    printf("Diketahui : Alas = %.0f cm\n", alas); 
    printf("Tinggi = %.0f cm\n", tinggi); 
    printf("Jawab : Sisi A = %.0f cm\n", sisi_A); 
    printf("Sisi B = %.0f cm\n", sisi_B); 
    printf("Sisi C = %.0f cm\n", sisi_C); 
    printf("Keliling = %.0f cm\n", keliling); 
    printf("Luas = %.0f cm2\n", luas);
    return 0;
}
