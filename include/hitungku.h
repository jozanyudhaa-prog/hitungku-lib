#ifndef HITUNGKU_H
#define HITUNGKU_H

#ifdef __cplusplus
extern "C" {
#endif

#define HITUNGKU_VERSION "0.1.0"

/* Operasi dasar */
double tambah(double a, double b);
double kurang(double a, double b);
double kali(double a, double b);

/* Mengembalikan 0 jika sukses, -1 jika pembagi nol */
int bagi(double a, double b, double *hasil);

/* Statistik */
double rata_rata(const double *data, int n);
double maksimum(const double *data, int n);
double minimum(const double *data, int n);

#ifdef __cplusplus
}
#endif

#endif /* HITUNGKU_H */