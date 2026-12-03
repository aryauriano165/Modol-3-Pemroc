#include <stdio.h>

int main() {
    int angka;

    printf("Masukkan angka: ");
    scanf("%d", &angka);

    if (angka > 0 && angka < 100) {
        if (angka == 10 || angka >= 20) {
            printf("puluhan\n");
        } else if (angka > 10 && angka < 20) {
            printf("belasan\n");
        } else if (angka < 10) {
            printf("satuan\n");
        }
    } else if (angka == 0) {
        printf("Nol.\n");
    } else {
        printf("Anda Menginput Melebihi Limit Bilangan\n");
    }

    return 0;
}        