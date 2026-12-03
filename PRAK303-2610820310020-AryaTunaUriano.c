#include <stdio.h>

int main() {
    int nilai;

    printf("Masukkan angka: ");
    scanf("%d", &nilai);

    if (nilai > 0 ){
        printf("Positif\n");
    } else if (nilai < 0){
        printf("Negatif\n");
    } else {
        printf("Nol\n");
    }

    return 0;
}