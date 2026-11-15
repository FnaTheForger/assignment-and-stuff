/**
 * Program  : Mencetak Pola Segitiga Bintang
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: Nested for loop untuk pola segitiga bintang
 */
#include <stdio.h>
#include <stdint.h>

int main() {
    uint32_t N;

    printf("=== CETAK SEGITIGA POLA BINTANG ===");
    printf("\nMasukan jumlah baris: ");
    scanf("%u", &N);

    // Outer loop: mengatur baris (1 sampai N)
    for (uint32_t i = 1; i <= N; i++) {
        // Inner loop: cetak bintang sebanyak i
        for (uint32_t j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n"); // for newlines
    }

    // N = 3
    // Step 1: Inisialisasi
    // i = 1, 1 <= 3 ? Ya, masuk inner loop
    // j = 1, 1 <= 1 ? Ya, print *, j++
    // j = 2, 2 <= 1 ? Tidak, stop inner loop, print \n untuk newlines
    // Step 2: Kembali ke outer loop, i++
    // i = 2, 2 <= 3 ? Ya, masuk inner loop
    // j = 1, 1 <= 2 ? Ya, print *, j++
    // j = 2, 2 <= 2 ? Ya, print *, j++
    // j = 3, 3 <= 2 ? Tidak, stop inner loop, print \n untuk newlines
    // Step 3: Kembali ke outer loop, i++
    // i = 3, 3 <= 3 ? Ya, masuk inner loop
    // j = 1, 1 <= 3 ? Ya, print *, j++
    // j = 2, 2 <= 3 ? Ya, print *, j++
    // j = 3, 3 <= 3 ? Ya, print *, j++
    // j = 4, 4 <= 3 ? Tidak, stop inner loop, print \n untuk newlines
    // Step 4: kembali ke outer loop, i++
    // i = 4, 4 <= 3 ? Tidak, stop looping.
    // hasil: 
    // *
    // **
    // ***
    return 0; // indicate the program run successfully
}