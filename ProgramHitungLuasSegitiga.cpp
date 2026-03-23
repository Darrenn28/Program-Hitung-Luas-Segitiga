#include <stdio.h>

int main() {
    float a, t, luas;

    printf("Masukkan alas: ");
    scanf("%f", &a);

    printf("Masukkan tinggi: ");
    scanf("%f", &t);

    luas = 0.5 * a * t;

    printf("Luas segitiga = %.2f\n", luas);

    return 0;
}