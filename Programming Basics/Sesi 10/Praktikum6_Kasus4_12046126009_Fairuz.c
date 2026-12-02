/*
 * Program    : Penilaian Kelas dengan Matriks (Array 2D)
 * Nama       : Fairuz Nadhir Amarulloh
 * NIM        : 12046126009
 * Kelas      : SI - 26
 * Tanggal    : 2, Desember 2026
 * Deskripsi  : Program ini menyimpan nilai dalam array 2D berukuran 3x4
*/
#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint64_t nilai[3][4];
    int i, j;
    float total, rata;

    printf("=== SISTEM PENILAIAN KELAS (3 MHS X 4 MK) ===\n");
    for (i = 0; i < 3; i++) {
        printf("\nInput nilai mahasiswa ke-%d: \n", i + 1);
        for (j = 0; j < 4; j++) {
            printf("    Mata kuliah %d: ", j + 1);
            scanf("%llu", &nilai[i][j]);
        }
    }

    printf("\n=== TABEL NILAI DAN RATA-RATA ===\n");
    printf("%-12s %8s %8s %8s %8s %10s\n",
            "Mahasiswa", "MK1", "MK2", "MK3", "MK4", "Rata-rata");
    printf("--------------------------------------------------------\n");
    for (i = 0; i < 3; i++) {
        total = 0;
        printf("MHS-%d\t", i + 1);
        for (j = 0; j < 4; j++) {
            printf("%8llu ", nilai[i][j]);
            total += nilai[i][j];
        }
        rata = total / 4.0;
        printf("%10.2f\n", rata);
    }

    return 0;
}