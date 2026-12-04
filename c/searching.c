#include <stdio.h>
#include <time.h>

int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    } 
    return -1;
}

int binarySearch(int arr[], int n, int target) {
    int kiri = 0;
    int kanan = n - 1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (arr[tengah] == target) {
            return tengah;
        } else if (arr[tengah] < target) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }
    return -1;
}

void isiData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10; 
    }
}

void ujiData(int arr[], int n, int target, int ulang) {
    clock_t mulai, selesai;

    mulai = clock();
    for (int i = 0; i < ulang; i++) {
        linearSearch(arr, n, target);
    }
    selesai = clock();
    double waktuLinear = ((double)(selesai - mulai) / CLOCKS_PER_SEC) * 1000;

    mulai = clock();
    for (int i = 0; i < ulang; i++) {
        binarySearch(arr, n, target);
    }
    selesai = clock();
    double waktuBinary = ((double)(selesai - mulai) / CLOCKS_PER_SEC) * 1000;

    printf("%d\t| %.4f\t| %.4f\t| %lu Bytes\n", n, waktuLinear, waktuBinary, n * sizeof(int));
}

int main() {
    int data1[100];
    int data2[200];
    int data3[300];
    int data4[400];
    int data5[500];
    int target = 200;
    int ulang = 100000;

    isiData(data1, 100);
    isiData(data2, 200);
    isiData(data3, 300);
    isiData(data4, 400);
    isiData(data5, 500);

    printf("\nN Data\t| Linear (ms)\t| Binary (ms)\t| Memori Terpakai\n");
    printf("-------------------------------------------------------\n");

    ujiData(data1, 100, target, ulang);
    ujiData(data2, 200, target, ulang);
    ujiData(data3, 300, target, ulang);
    ujiData(data4, 400, target, ulang);
    ujiData(data5, 500, target, ulang);

    return 0;
}