/*
 * Program  : Sistem Tarif Parkir Mall
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: switch-case (char) + nested if untuk denda
*/

#include <stdio.h>

// Menghindari magic number
const int PARKIR_MOTOR_PER_JAM = 2000;
const int PARKIR_MOBIL_PER_JAM = 4000;
const int DENDA_PARKIR_MOTOR   = 10000;
const int DENDA_PARKIR_MOBIL   = 15000;
const int BATAS_LAMA_PARKIR    = 5;

int processTx(int lama, char jenis) {
    int tarif = 0;

    if (jenis == 'M' || jenis == 'm') {
        tarif = lama * PARKIR_MOTOR_PER_JAM;
        if (lama > BATAS_LAMA_PARKIR) { 
            tarif = tarif + DENDA_PARKIR_MOTOR;
            printf("Anda kena denda Rp 10.000 (parkir > 5 jam)\n");
        }
        return tarif;
    } else if (jenis == 'A' || jenis == 'a') {
        tarif = lama * PARKIR_MOBIL_PER_JAM;
        if (lama > BATAS_LAMA_PARKIR) { 
            tarif = tarif + DENDA_PARKIR_MOBIL;
            printf("Anda kena denda Rp 15.000 (parkir > 5 jam)\n");
        }
        return tarif;
    }

    return tarif;
}

int main() {
    char jenis;
    int lama;
    int tarif;

    printf("==== SISTEM PARKIR MALL SI ====\n");
    printf("Jenis Kendaraan (M-Motor, A-Mobil): ");
    scanf(" %c", &jenis);

    printf("Lama Parkir (jam)                 : ");
    scanf(" %d", &lama);

    switch (jenis) {
        case 'M':
        case 'm':
            tarif = processTx(lama, jenis);
            printf("Total Tarif Motor: Rp %d\n", tarif);
            break;

        case 'A':
        case 'a':
            tarif = processTx(lama, jenis);
            printf("Total Tarif Mobil: Rp %d\n", tarif);
            break;

        default:
            printf("ERROR: Jenis kendaraan tidak valid!\n");
            printf("Gunakan huruf M atau A saja.\n");
    }

    printf("\nTerima Kasih.\n");
    return 0; // Menandakan operasi berjalan success atau exit status
}