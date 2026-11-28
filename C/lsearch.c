#include <stdio.h>

int main () {
    int data[] = {20, 40, 55, 35, 70, 65, 45, 25, 80, 75};
    int n = 10;
    int cari = 70;
    int ketemu = -1;

    for (int i = 0; i < n; i++) {
        if (data[i] == cari) {
            ketemu = i;
            break;
        }
    }

    if (ketemu != -1) printf("\nangka ditemukan di indek ke-%d\n", ketemu);
    else printf("\nangka tidak ada\n");

    return 0;
}
