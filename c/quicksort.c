#include <stdio.h>

// Fungsi 1: Membelah array berdasarkan pivot (angka paling kanan)
int partisi(int data[], int rendah, int tinggi) {
    int pivot = data[tinggi];
    int i = rendah - 1;

    for (int j = rendah; j < tinggi; j++) {
        if (data[j] < pivot) {
            i++;
            int temp = data[i];
            data[i] = data[j];
            data[j] = temp;
        }
    }
    int temp = data[i + 1];
    data[i + 1] = data[tinggi];
    data[tinggi] = temp;

    return i + 1;
}

// Fungsi 2: Rekursif kiri dan kanan
void quickSort(int data[], int rendah, int tinggi) {
    if (rendah < tinggi) {
        int p = partisi(data, rendah, tinggi);
        quickSort(data, rendah, p - 1);
        quickSort(data, p + 1, tinggi);
    }
}

int main() {
    int data[] = {5, 7, 4, 8, 3,10, 2, 9, 6, 1};
    int jumlah = sizeof(data) / sizeof(data[0]);

    printf("\n");
    printf("Sebelum diurutkan : ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    quickSort(data, 0, jumlah - 1);

    printf("Hasil pengurutan  : ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}