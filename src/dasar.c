#include "hitungku.h"

double tambah(double a, double b) { return a + b; }
double kurang(double a, double b) { return a - b; }
double kali(double a, double b)   { return a * b; }

int bagi(double a, double b, double *hasil) {
    if (b == 0.0) {
        return -1;
    }
    *hasil = a / b;
    return 0;
}