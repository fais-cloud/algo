#include <stdio.h>
#include <stdlib.h> // Untuk fungsi rand() dan srand()
#include <time.h>   // Untuk fungsi time()

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++){
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

            }
        }
    }       
}

void isiData(int arr[], int n) {
    // Mengatur bibit acak berdasarkan waktu saat ini agar angka selalu berubah
    srand(time(NULL)); 
    
    for (int i = 0; i < n; i++) {
        // Menghasilkan angka acak dari 1 sampai 100
        arr[i] = (rand() % 100) + 1; 
    }
}

int main() {
    int data[10];
    int jumlah = sizeof(data) / sizeof(data[0]);

    isiData(data, jumlah);

    // Menampilkan data sebelum diurutkan
    printf("Sebelum diurutkan : ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    bubbleSort(data, jumlah);

    // Menampilkan data sesudah diurutkan
    printf("Hasil pengurutan  : ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}
