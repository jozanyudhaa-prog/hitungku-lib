#include <stddef.h>
#include "hitungku.h"

double rata_rata(const double *data, int n) {
    if (data == NULL || n <= 0) return 0.0;
    double total = 0.0;
    for (int i = 0; i < n; i++) total += data[i];
    return total / n;
}

double maksimum(const double *data, int n) {
    if (data == NULL || n <= 0) return 0.0;
    double maks = data[0];
    for (int i = 1; i < n; i++)
        if (data[i] > maks) maks = data[i];
    return maks;
}

double minimum(const double *data, int n) {
    if (data == NULL || n <= 0) return 0.0;
    double min = data[0];
    for (int i = 1; i < n; i++)
        if (data[i] < min) min = data[i];
    return min;
}