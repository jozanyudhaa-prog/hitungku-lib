#include <stdio.h>
#include <assert.h>
#include <math.h>
#include "hitungku.h"

int main(void) {
    double data[] = {2, 4, 6};
    double hasil;

    assert(tambah(2, 3) == 5);
    assert(kurang(5, 3) == 2);
    assert(kali(4, 3) == 12);
    assert(bagi(10, 2, &hasil) == 0 && hasil == 5);
    assert(bagi(1, 0, &hasil) == -1);
    assert(fabs(rata_rata(data, 3) - 4.0) < 1e-9);
    assert(maksimum(data, 3) == 6);
    assert(minimum(data, 3) == 2);

    printf("Semua tes lulus.\n");
    return 0;
}