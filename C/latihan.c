#include <stdio.h>

int main() {
    int data[] = {10, 25, 30, 45, 50, 35};
    int n = 6;
    int cari = 50;
    int ketemu = -1; // Penanda awal (belum ketemu)

    // Cek satu per satu dari indeks 0 sampai 4
    for (int i = 0; i < n; i++) {
        if (data[i] == cari) {
            ketemu = i; // Simpan posisi indeksnya
            break;      // Langsung keluar dari loop karena sudah ketemu
        }
    }

    if (ketemu != -1) printf("Angka ditemukan di indeks ke-%d\n", ketemu);
    else printf("Angka tidak ada\n");

    return 0;
}