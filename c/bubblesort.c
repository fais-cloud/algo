#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; i < n - i - 1; j++){
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j] = temp;

            }
        }
    }       
}

void isiData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10; 
    }
}

int main() {
    int data[10];
    int jumlah = sizeof(data) / sizeof(data[0]);

    isiData(data, jumlah);
    bubbleSort(data, jumlah);

    printf("Hasil pengurutan: ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}