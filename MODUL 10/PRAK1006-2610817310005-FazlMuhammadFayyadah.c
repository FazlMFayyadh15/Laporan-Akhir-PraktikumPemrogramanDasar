#include <stdio.h>

int jumlahDigit(long long n) {
    if (n == 0)
        return 0;
    return (n % 10) + jumlahDigit(n / 10);
}

int main() {
    long long n;
    scanf("%lld", &n);
    printf("Jumlah digit dari %lld adalah %d\n", n, jumlahDigit(n));
    return 0;
}