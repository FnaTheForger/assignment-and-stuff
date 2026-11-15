/**
 * Program  : Game Tebak Angka (While Loop)
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: While loop untuk game tebak angka dengan petunjuk
 */
#include <stdio.h>
#include <stdint.h>

const uint32_t ANGKA_RAHASIA = 7;

int main() {
    uint32_t tebakan = 0;
    uint32_t jumlah_coba = 0;

    printf("=== GAME TEBAK ANGKA ===\n");
    printf("Saya punya angka rahasia antara 1-100.\n");
    printf("Coba tebak!\n\n");

    while (tebakan != ANGKA_RAHASIA) {
        printf("Masukan tebakan anda: ");
        scanf("%u", &tebakan);
        jumlah_coba++;

        if (tebakan < ANGKA_RAHASIA) {
            printf("Tebakan terlalu KECIL! Coba lagi.\n\n");
        } else if (tebakan > ANGKA_RAHASIA) {
            printf("Tebakan terlalu BESAR! Coba lagi.\n\n");
        } else {
            printf("\n*** SELAMAT! Anda benar! ***\n");
            printf("Angka rahasianya adalah: %u\n", ANGKA_RAHASIA);
        }
    }

    printf("\nAnda menebak sebanyak %u kali.\n", jumlah_coba);
    printf("Terimakasih sudah bermain!\n");

    return 0; // indicate the program run successfully
}