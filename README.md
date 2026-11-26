# hitungku

Pustaka C sederhana untuk operasi matematika dasar dan statistik, dibuat sebagai static library (`libhitungku.a`).

## Fitur
- Operasi dasar: tambah, kurang, kali, bagi (aman dari pembagi nol)
- Statistik: rata-rata, nilai maksimum, nilai minimum

## Struktur Project
```
hitungku-lib/
├── include/hitungku.h
├── src/dasar.c
├── src/statistik.c
├── examples/main.c
├── tests/test_hitungku.c
├── Makefile
└── README.md
```

## Build
```bash
git clone https://github.com/jozanyudhaa-prog/hitungku-lib.git
cd hitungku-lib
gcc -Iinclude -c src/dasar.c -o src/dasar.o
gcc -Iinclude -c src/statistik.c -o src/statistik.o
ar rcs libhitungku.a src/dasar.o src/statistik.o
```
Hasil: file `libhitungku.a`. Jika `make` tersedia, cukup jalankan `make`.

## Cara Pakai
```c
#include <stdio.h>
#include "hitungku.h"

int main(void) {
    double data[] = {80, 90, 75, 100};
    printf("2 + 3     = %.1f\n", tambah(2, 3));
    printf("Rata-rata = %.2f\n", rata_rata(data, 4));
    return 0;
}
```

Kompilasi program yang memakai pustaka ini:
```bash
gcc main.c -Iinclude -L. -lhitungku -o main
```

## Daftar Fungsi
| Fungsi | Keterangan |
|---|---|
| `tambah(a, b)` | Menjumlahkan dua bilangan |
| `kurang(a, b)` | Mengurangkan b dari a |
| `kali(a, b)` | Mengalikan dua bilangan |
| `bagi(a, b, &hasil)` | Membagi a dengan b, return 0 jika sukses, -1 jika b = 0 |
| `rata_rata(data, n)` | Rata-rata dari array |
| `maksimum(data, n)` | Nilai terbesar dari array |
| `minimum(data, n)` | Nilai terkecil dari array |


jozanyudhaa-prog