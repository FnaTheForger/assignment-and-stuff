/**
 * Program  : Sistem Penilaian Mahasiswa
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: for loop untuk hitung rata-rata, max dan min
 */
#include <stdio.h>
#include <stdint.h>

int main() {
    uint32_t jumlah_mhs;
    float nilai, total = 0, rata;
    float max = 0, min = 100;

    printf("=== SISTEM PENILAIAN MAHASISWA SI ===\n");
    printf("Masukan jumlah mahasiswa: ");
    if (scanf("%u", &jumlah_mhs) != 1 || jumlah_mhs == 0) {
        printf("Jumlah mahasiswa harus bilangan bulat > 0.\n");
        return 1; // indicate the program run with error
    }

    for (uint32_t i = 1; i <= jumlah_mhs; i++) {
        printf(" Nilai mahasiswa ke-%u: ", i);
        if (scanf("%f", &nilai) != 1 || nilai < 0 || nilai > 100) {
            printf("Nilai tidak valid (harus 0-100).\n");
            return 1; // indicate the program run with error
        }

        total += nilai;

        if (i == 1 || nilai > max) max = nilai;
        if (i == 1 || nilai < min) min = nilai;
    }

    rata = total / jumlah_mhs;

    printf("\n=============================\n");
    printf("     LAPORAN NILAI KELAS SI   \n");
    printf("=============================\n");
    printf("Jumlah Mahasiswa : %u\n", jumlah_mhs);
    printf("Total Nilai      : %.2f\n", total);
    printf("Rata-rata Kelas  : %.2f\n", rata);
    printf("Nilai Tertinggi  : %.2f\n", max);
    printf("Nilai Terendah   : %.2f\n", min);
    printf("=============================\n");

    return 0; // indicate the program run successfully
}