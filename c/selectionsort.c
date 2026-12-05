#include <stdio.h>

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int terendah = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[terendah]) {
                terendah = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[terendah];
        arr[terendah] = temp;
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

    selectionSort(data, jumlah);

    printf("Hasil pengurutan  : ");
    for (int i = 0; i < jumlah; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}