#include <stdio.h>

int main() {
    long long total_detik;

    printf("Masukkan Detik: ");
    scanf("%lld", &total_detik);

    long long hari  = total_detik / 86400;
    int jam   = (total_detik % 86400) / 3600;
    int menit = (total_detik % 3600) / 60;
    int detik = total_detik % 60;

    if (total_detik >= 86400) {
        printf("%lld hari %02d:%02d:%02d\n", hari, jam, menit, detik);
    } else {
        printf("%02d:%02d:%02d\n", jam, menit, detik);
    }

    return 0;
}