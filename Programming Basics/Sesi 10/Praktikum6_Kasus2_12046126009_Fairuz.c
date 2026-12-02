/*
 * Program    : Pencarian Data Mahasiswa (Linear Search)
 * Nama       : Fairuz Nadhir Amarulloh
 * NIM        : 12046126009
 * Kelas      : SI - 26
 * Tanggal    : 2, Desember 2026
 * Deskripsi  : Program ini memungkinkan user mencari apakah NIM tertentu ada di daftar.
*/
#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint64_t nim[10];
    uint64_t kunci;
    int ketemu = 0, posisi = -1;
    int i;

    printf("=== PENCARIAN DATA MAHASISWA ===\n");
    printf("Masukan 10 NIM mahasiswa: \n");
    for (i = 0; i < 10; i++) {
        printf("NIM ke-%d: ", i + 1);
        scanf("%llu", &nim[i]);
    }

    printf("\nMasukan NIM yang ingin dicari: ");
    scanf("%llu", &kunci);

    // Linear Search
    for (i = 0; i < 10; i++) {
        if (nim[i] == kunci) {
            ketemu = 1;
            posisi = i;
            break;
        }
    }

    if (ketemu) {
        printf("NIM %llu ditemukan di posisi ke-%d (index %d).\n", kunci, posisi + 1, posisi);
    } else {
        printf("NIM %llu tidak ditemukan dalam daftar.\n", kunci);
    }

    return 0;
}