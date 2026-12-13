#include <stdio.h>

int main() {
    const char *namaAnda = "FAZL MUHAMMAD FAYYADH"; /* ganti dengan nama Anda */
    int pilihan;
    double n1, n2, hasil;
    const char *nama;

    while (1) {
        printf("Pilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukkan Pilihan : ");
        scanf("%d", &pilihan);

        if (pilihan == 5) {
            printf("Terimakasih, telah menggunakan kalkulator %s\n", namaAnda);
            break;
        } else if (pilihan < 1 || pilihan > 4) {
            printf("Input anda salah, silahkan coba lagi\n");
            continue;
        }

        printf("Masukkan nilai pertama : ");
        scanf("%lf", &n1);
        printf("Masukkan nilai kedua : ");
        scanf("%lf", &n2);

        switch (pilihan) {
            case 1: nama = "penjumlahan"; hasil = n1 + n2; break;
            case 2: nama = "pengurangan"; hasil = n1 - n2; break;
            case 3: nama = "perkalian";   hasil = n1 * n2; break;
            default:
                if (n2 == 0) {
                    printf("Pembagian dengan nol tidak dapat dilakukan\n");
                    continue;
                }
                nama = "pembagian";
                hasil = n1 / n2;
        }

        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f\n", nama, n1, n2, hasil);
    }
    return 0;
}