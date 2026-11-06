/*
 * Program  : Kalkulator Konversi Nilai Mahasiswa
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: else-if untuk grade dan pedikat kelulusan
*/

#include <stdio.h>

const int BATAS_A = 85;
const int BATAS_B = 75;
const int BATAS_C = 65;
const int BATAS_D = 50;


int main() {
    // Menggunakan double long untuk variable nim, untuk menghindari integer overflow.
    // Long di Windows hanya berukuran 32-bit, double long membuat ukuran variable jadi 64-bit.
    // Memungkinkan NIM muncul pada output nantinya.
    long long nim;
    float nilai;
    char grade;
    const char *predikat; 
    const char *status;

    printf("=== KONVERSI NILAI MAHASISWA SI ===\n");
    printf("Masukan NIM             :   ");
    scanf("%lld", &nim);

    printf("MAsukan Nilai Akhir (0-100):    ");
    scanf("%f", &nilai);

    if (nilai < 0 || nilai > 100) {
        printf("\nERROR: Nilai harus di antara 0 - 100!\n");
        return 1; // Menandakan program return dengan error
    }

    if (nilai >= BATAS_A) {
        grade    = 'A';
        predikat = "Sangat Baik";
        status   = "LULUS";
    } else if (nilai >= BATAS_B) {
        grade    = 'B';
        predikat = "Baik";
        status   = "LULUS";
    } else if (nilai >= BATAS_C) {
        grade    = 'C';
        predikat = "Cukup";
        status   = "LULUS";
    } else if (nilai >= BATAS_D) {
        grade = 'D';
        predikat = "Kurang";
        status   = "TIDAK LULUS";
    } else {
        grade = 'E';
        predikat = "Sangat Kurang";
        status   = "TIDAK LULUS";
    }

    printf("\n====================================\n");
    printf("        KARTU HASIL STUDI (KHS)       \n");
    printf("====================================\n");
    printf("NIM         : %lld\n", nim);
    printf("Nilai       : %.2f\n", nilai);
    printf("Grade       : %c\n", grade);
    printf("Predikat    : %s\n", predikat);
    printf("Status      : %s\n", status);
    printf("====================================\n");

    return 0; // Menandakan program berjalan dengan sukses
}