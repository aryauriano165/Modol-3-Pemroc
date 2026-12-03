#include <stdio.h>

int main() {
    int nilai;

    printf("Masukkan angka: ");
    scanf("%d", &nilai);

    if (nilai > 0 && nilai <= 100) {
        if (nilai > 79) {
            printf("A\n");
        } else if (nilai > 69) {
            printf("B\n");
        } else if (nilai > 59) {
            printf("C\n");
        } else if (nilai > 49) {
            printf("D\n");
        } else {
            printf("E\n");
        }
    } else {
        printf("Nilai yang dimasukkan tidak valid\n");
    }

    return 0;
}