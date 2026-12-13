#include <stdio.h> 
int main () {
    float hargaA = 400000; 
    float hargaB = 350000; 
    float diskonA = 13; 
    float diskonB = 21;
    float hargasetelahdiskonA; 
    float hargasetelahdiskonB;

    hargasetelahdiskonA = hargaA - (hargaA * diskonA / 100); 
    hargasetelahdiskonB = hargaB - (hargaA * diskonB / 100);

    printf("harga sepatu A adalah %.0f\n", hargaA); 
    printf("harga sepatu B adalah %.0f\n", hargaB); 
    printf("Sepatu A setelah diskon %.0f%% menjadi %.0f\n", diskonA, hargasetelahdiskonA);
    printf("Sepatu B setelah diskon %.0f%% menjadi %.0f\n", diskonB, hargasetelahdiskonB);
    return 0;
}