#include <stdio.h>
#include "hitungku.h"

int main(void) {
    double data[] = {80, 90, 75, 100};
    double hasil;

    printf("Hitungku versi %s\n", HITUNGKU_VERSION);
    printf("2 + 3     = %.2f\n", tambah(2, 3));
    printf("Rata-rata = %.2f\n", rata_rata(data, 4));
    printf("Maksimum  = %.2f\n", maksimum(data, 4));
    printf("Minimum   = %.2f\n", minimum(data, 4));

    if (bagi(10, 0, &hasil) != 0)
        printf("10 / 0    = error (pembagi nol)\n");

    return 0;
}