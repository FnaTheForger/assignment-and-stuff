/*
 * Program    : Statistik Nilai Mahasiswa (Array 1D + Operasi Dasar)
 * Nama       : Fairuz Nadhir Amarulloh
 * NIM        : 12046126009
 * Kelas      : SI - 26
 * Tanggal    : 2, Desember 2026
 * Deskripsi  : Program ini menerima 10 input nilai, lalu menghitung total, avg, max, min.
*/
#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint32_t nilai[10];
    uint32_t total = 0, max, min;
    float rata;
    uint32_t i;

    printf("=== STATISTIK NILAI 10 MAHASISWA ===\n");
    for (i = 0; i < 10; i++) {
        printf("Nilai mahasiswa ke-%u: ", i + 1);
        scanf("%u", &nilai[i]);
        total += nilai[i];
    }

    max = nilai[0];
    min = nilai[0];
    for (i = 1; i < 10; i++) {
        if (nilai[i] > max) max = nilai[i];
        if (nilai[i] < min) min = nilai[i];
    }

    rata = (float)total / 10.0;

    printf("\n=== DAFTAR NILAI ===\n");
    for (i = 0; i < 10; i++) {
        printf("Mahasiswa ke-%2u: %u\n", i + 1, nilai[i]);
    }

    printf("\n=== STATISTIK ===\n");
    printf("Total           : %u\n", total);
    printf("Rata-rata       : %.2f\n", rata);
    printf("Tertinggi       : %u\n", max);
    printf("Terendah        : %u\n", min);

    return 0;
}