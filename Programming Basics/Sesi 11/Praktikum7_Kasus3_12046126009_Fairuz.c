#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[50];
    int panjang, huruf_besar = 0, huruf_kecil = 0, angka = 0;
    int valid = 1;
    int i;

    printf("=== VALIDASI PASSWORD ===\n");
    printf("Aturan: min 8 karakter, ada huruf besar, kecil, dan angka.\n");
    printf("Masukkan password: ");
    fgets(password, 50, stdin);
    password[strcspn(password, "\n")] = '\0';

    panjang = strlen(password);

    // Loop cek setiap karakter
    for (i = 0; password[i] != '\0'; i++) {
        if (isupper(password[i])) huruf_besar++;
        else if (islower(password[i])) huruf_kecil++;
        else if (isdigit(password[i])) angka++;
    }

    printf("\n=== HASIL VALIDASI ===\n");
    printf("Panjang     : %d karakter\n", panjang);
    printf("Huruf besar : %d\n", huruf_besar);
    printf("Huruf kecil : %d\n", huruf_kecil);
    printf("Angka       : %d\n", angka);

    printf("\n--- Validasi ---\n");
    if (panjang < 8) {
        printf("[X] Password terlalu pendek (min 8 karakter).\n");
        valid = 0;
    }
    if (huruf_besar == 0) {
        printf("[X] Password butuh minimal 1 huruf besar.\n");
        valid = 0;
    }
    if (huruf_kecil == 0) {
        printf("[X] Password butuh minimal 1 huruf kecil.\n");
        valid = 0;
    }
    if (angka == 0) {
        printf("[X] Password butuh minimal 1 angka.\n");
        valid = 0;
    }
    if (valid) {
        printf("[V] Password VALID! Memenuhi semua aturan.\n");
    }
    return 0;
}
