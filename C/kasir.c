#include <stdio.h>
#include <stdlib.h> // 1. Wajib ditambahkan untuk memanggil system()

// Fungsi agar aman dijalankan baik di Linux Anda maupun Windows dosen
void bersihkanLayar() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

int main() {
    int jumlah_item;
    float harga, total = 0, bayar, kembalian;
    char lanjut = 'y';

    bersihkanLayar(); // Membersihkan terminal saat program pertama kali dibuka

    while (lanjut == 'y' || lanjut == 'Y') {
        printf("\n");
        printf("====================================\n");
        printf("       PROGRAM KASIR SEDERHANA      \n");
        printf("====================================\n");
        printf("Total Sementara: Rp %.0f\n", total); // Info tambahan agar kasir tahu total berjalan
        printf("------------------------------------\n");

        printf("Masukkan harga barang (Rp) : ");
        scanf("%f", &harga);

        printf("Masukkan jumlah beli       : ");
        scanf("%d", &jumlah_item);

        total = total + (harga * jumlah_item);

        printf("Tambah barang lagi? (y/n)  : ");
        scanf(" %c", &lanjut);

        // 2. Bersihkan layar setiap selesai menginput satu barang
        bersihkanLayar();
    }

    // 3. Layar dalam keadaan bersih saat menampilkan struk total akhir
    printf("\n");
    printf("====================================\n");
    printf("         STRUK PEMBAYARAN           \n");
    printf("====================================\n");
    printf("Total Belanja  : Rp %.0f\n", total);
    printf("------------------------------------\n");

    printf("Uang Pembayaran: Rp ");
    scanf("%f", &bayar);

    if (bayar >= total) {
        kembalian = bayar - total;
        printf("Uang Kembalian : Rp %.0f\n", kembalian);
        printf("\nTerima kasih telah berbelanja!\n");
    } else {
        printf("Maaf, uang pembayaran kurang Rp %.0f!\n", total - bayar);
    }

    return 0;
}