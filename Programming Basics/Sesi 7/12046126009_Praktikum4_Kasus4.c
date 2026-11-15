/**
 * Program  : Menu Aplikasi Kasir (Do-While)
 * Nama     : Fairuz Nadhir Amarulloh
 * NIM      : 12046126009
 * Deskripsi: Do-While untuk menu + switch case untuk pilihan
 */
#include <stdio.h>
#include <stdint.h>

#define MAX_ITEM 50

typedef struct {
    char nama_barang[50];
    float harga;
    uint32_t jumlah;
} Belanjaan;

void daftarBelanja(Belanjaan belanjaan[], uint32_t jumlah_item) {
    printf("\n=== DAFTAR BELANJAAN ===\n");
    if (jumlah_item == 0) { 
        printf("Keranjang masih kosong.\n"); 
        return; 
    }
    for (uint32_t i = 0; i < jumlah_item; i++) {
        printf("%u. %s | Harga: %.2f | Jumlah: %u\n",
                i + 1,
                belanjaan[i].nama_barang,
                belanjaan[i].harga,
                belanjaan[i].jumlah
        );
    }
}

int main() {
    uint32_t pilihan;
    uint32_t jumlah_item = 0;
    Belanjaan belanjaan[MAX_ITEM];

    float subtotal;
    float total_belanja = 0;

    printf("=== APLIKASI KASIR MINIMARKET SI ===\n");

    do {
        printf("\n=== MENU UTAMA ===\n");
        printf("1. Tambah Belanja\n");
        printf("2. Lihat Total Belanja\n");
        printf("3. Bayar & Keluar\n");
        printf("Pilih menu (1-3): ");
        scanf("%u", &pilihan);

        switch (pilihan) {
            case 1:
                if (jumlah_item < MAX_ITEM) {
                    printf("\n-- Tambah Belanja --\n");
                    printf("Nama barang: ");
                    scanf(" %s", belanjaan[jumlah_item].nama_barang);
                    printf("Harga barang: Rp");
                    scanf("%f", &belanjaan[jumlah_item].harga);
                    printf("Jumlah barang: ");
                    scanf("%u", &belanjaan[jumlah_item].jumlah);

                    subtotal = belanjaan[jumlah_item].harga * belanjaan[jumlah_item].jumlah;
                    total_belanja += subtotal;
                    
                    jumlah_item++;

                    printf("Subtotal    : Rp %.2f\n", subtotal);
                    printf("(Total belanja sementara: Rp %.2f)\n", total_belanja);
                    break;
                } else {
                    printf("Keranjang belanja sudah penuh!\n"); 
                    break;
                }
            case 2:
                daftarBelanja(belanjaan, jumlah_item);
                printf("Total belanja sementara: Rp %.2f\n", total_belanja);
                break;
            case 3:
                daftarBelanja(belanjaan, jumlah_item);
                printf("\n=== PEMBAYARAN ===\n");
                printf("Total yang harus dibayar: Rp %.2f\n", total_belanja);
                printf("Terima kasih telah berbelanja!\n");
                break;
            default:
                printf("\nERROR: Menu tidak tersedia. Pilih 1-3 saja.\n");
        }
    } while (pilihan != 3);

    return 0; // indicate the program run successfully
}