#include <stdio.h>

int main() {
    char nama[50];
    char nim[20];
    char kelas[20];
    char tempat[30];
    char alamat[100];
    char hobby[50];
    char no_hp[20];

    printf("Nama                 : ");
    scanf(" %[^\n]", nama);

    printf("NIM                  : ");
    scanf("%s", nim);

    printf("Kelas Paralel        : ");
    scanf("%s", kelas);

    printf("Tempat/Tanggal Lahir : ");
    scanf(" %[^\n]", tempat);

    printf("Alamat               : ");
    scanf(" %[^\n]", alamat);

    printf("Hobby                : ");
    scanf(" %[^\n]", hobby);

    printf("No. HP               : ");
    scanf("%s", no_hp);

    printf("\n\nOutput :\n");
    printf("Nama                 : %s\n", nama);
    printf("NIM                  : %s\n", nim);
    printf("Kelas Paralel        : %s\n", kelas);
    printf("Tempat/Tanggal Lahir : %s\n", tempat);
    printf("Alamat               : %s\n", alamat);
    printf("Hobby                : %s\n", hobby);
    printf("No. HP               : %s\n", no_hp);

    return 0;
}