#include <stdio.h>

void traversalArray(int data[], int n) {
    for (int i = 0; i < n; i++) {
        // Cetak elemen satu per satu
        printf("Indeks %d: %d\n", i, data[i]);
    }
}

void isiData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 1; 
    }
}

int main() {
    int data[20];
    int jumlah = sizeof(data) / sizeof(data[0]);
    isiData(data, jumlah);

    printf("\n");
    printf("Data : ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    traversalArray(data, jumlah);

    return 0;
}
