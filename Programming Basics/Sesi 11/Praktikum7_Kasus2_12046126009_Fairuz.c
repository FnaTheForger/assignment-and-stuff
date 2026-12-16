#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char kalimat[200];
    int vokal = 0, konsonan = 0, total = 0;
    int i;
    char c;

    printf("=== HITUNG VOKAL & KONSONAN ===\n");
    printf("Masukkan kalimat: ");
    fgets(kalimat, 200, stdin);
    kalimat[strcspn(kalimat, "\n")] = '\0';

    for (i = 0; kalimat[i] != '\0'; i++) {
        total++;
        c = tolower(kalimat[i]);  // seragamkan ke huruf kecil

        if (c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o') {
            vokal++;
        } else if (c >= 'a' && c <= 'z') {
            konsonan++;
        }
        // karakter selain huruf (spasi, angka, tanda baca) tidak dihitung
    }

    printf("\n=== HASIL ===\n");
    printf("Kalimat        : %s\n", kalimat);
    printf("Total karakter : %d\n", total);
    printf("Jumlah vokal   : %d\n", vokal);
    printf("Jumlah konsonan: %d\n", konsonan);
    return 0;
}
