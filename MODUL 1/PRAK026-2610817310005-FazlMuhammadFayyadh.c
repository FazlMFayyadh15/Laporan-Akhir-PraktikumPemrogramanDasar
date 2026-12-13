#include <stdio.h>

    int main() {
    int putaran = 5; 
    float jarak = 14; 
    float pi = 3.14;
    float keliling = jarak / putaran; 
    float jari_jari = keliling / (2 * pi);

    printf("Diketahui : Pak Dengklek mengelilingi taman = %d\n", putaran); 
    printf("Putaran\n");
    printf("Jarak tempuh Pak Dengklek = %.0f Kilometer\n", jarak);
    printf("Jawaban : Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer\n", jari_jari);
return 0;
}