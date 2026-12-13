
#include <stdio.h>

int main() {
    long long total_detik;
    long long hari;
    int jam, menit, detik;
    long long sisa;

    scanf("%lld", &total_detik);

    hari = total_detik / 86400;
    sisa = total_detik % 86400;

    jam = sisa / 3600;
    menit = (sisa % 3600) / 60;
    detik = sisa % 60;

    if (hari > 0) {
        printf("%lld hari %02d:%02d:%02d\n",
               hari, jam, menit, detik);
    } else {
        printf("%02d:%02d:%02d\n",
               jam, menit, detik);
    }

    return 0;
}