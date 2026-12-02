/*
 * Program    : Pengurutan Nilai (Bubble Sort)
 * Nama       : Fairuz Nadhir Amarulloh
 * NIM        : 12046126009
 * Kelas      : SI - 26
 * Tanggal    : 2, Desember 2026
 * Deskripsi  : Program ini menerima input 8 nilai mahasiswa, lalu mengurutkannya dengan algoritma bubble sort yang terbesar ke terkecil.
*/
#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint64_t nilai[8];
    int i, j, temp;

    printf("=== PENGURUTAN NILAI MAHASISWA (DESCEDING) ===\n");
    printf("Masukan 8 nilai mahasiswa: \n");
    for (i = 0; i < 8; i++) {
        printf("Nilai ke-%d: ", i + 1);
        scanf("%llu", &nilai[i]);
    }

    printf("\nSebelum diurutkan: \n");
    for (i = 0; i < 8; i++) {
        printf("%llu\n", nilai[i]);
    }

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8 - 1; j++) {
            if (nilai[j] < nilai[j + 1]) {
                temp = nilai[j];
                nilai[j] = nilai[j + 1];
                nilai[j + 1] = temp;
            }
        }
    }

    printf("\nSesudah diurutkan: \n");
    for (i = 0; i < 8; i++) {
        printf("%llu\n", nilai[i]);
    }
    printf("\n");
    
    return 0;
}