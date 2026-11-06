/*
 * Program  : Sistem Seleksi Beasiswa Mahasiswa SI
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: Menggunakan if-else if dengan operator logika AND
*/
#include <stdio.h>

const float IPK_A = 3.50;
const float IPK_B = 3.00;
const float IPK_C = 2.75;
const long  MAKSIMAL_PENDAPATAN_BEASISWA_A = 3000000;
const long  MAKSIMAL_PENDAPATAN_BEASISWA_B = 5000000;
const long  MAKSIMAL_PENDAPATAN_BEASISWA_C = 7000000;

void selectionProcess(float ipk, long pendapatan) {
    if (ipk >= IPK_A && pendapatan < MAKSIMAL_PENDAPATAN_BEASISWA_A) {
        printf("Status      : Beasiswa Penuh (A)\n");
    } else if (ipk >= IPK_B && pendapatan < MAKSIMAL_PENDAPATAN_BEASISWA_B) {
        printf("Status      : Beasiswa 50%%  (B)\n");
    } else if (ipk >= IPK_C && pendapatan < MAKSIMAL_PENDAPATAN_BEASISWA_C) {
        printf("Status      : Beasiswa 25%%  (C)\n");
    } else {
        printf("Status      : Tidak Mendapat Beasiswa\n");
    }
}

int main() {
    char nama[50];
    float ipk;
    long pendapatan;

    printf("==== SISTEM SELEKSI BEASISWA SI ====\n");
    printf("Masukan Nama Mahasiswa  :   ");
    fgets(nama, 50, stdin);

    printf("Masukan IPK             :   ");
    scanf("%f", &ipk);

    printf("Masukan Pendapatan Ortu : Rp ");
    scanf("%ld", &pendapatan);

    printf("\n====================================\n");
    printf("        HASIL SELEKSI BEASISWA       \n");
    printf("====================================\n");
    printf("Nama        : %s", nama);

    selectionProcess(ipk, pendapatan);
    printf("====================================\n");

    return 0;
}
