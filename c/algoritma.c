#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 1. Linear Search: Cek satu per satu dari awal - O(n)
int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

// 2. Binary Search: Bagi dua area pencarian (data wajib terurut) - O(log n)
int binarySearch(int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int sizes[] = {100, 500, 1000, 2500, 5000};
    int loop = 100000; // Pengulangan agar waktu eksekusi terukur akurat

    printf("\n");
    printf("N Data\t| Linear Time (ms)\t| Binary Time (ms)\t| Memori Tambahan\n");
    printf("-------------------------------------------------------------------------\n");

    for (int t = 0; t < 5; t++) {
        int n = sizes[t];
        int *arr = (int *)malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) arr[i] = i * 2; // Isi dataset terurut

        int target = arr[n - 1]; // Skenario terburuk (data di indeks terakhir)

        // Ukur Linear Search
        clock_t start = clock();
        for (int i = 0; i < loop; i++) linearSearch(arr, n, target);
        double timeLinear = ((double)(clock() - start) / CLOCKS_PER_SEC) * 1000.0;

        // Ukur Binary Search
        start = clock();
        for (int i = 0; i < loop; i++) binarySearch(arr, n, target);
        double timeBinary = ((double)(clock() - start) / CLOCKS_PER_SEC) * 1000.0;

        // Keduanya hanya butuh variabel lokal konstan -> O(1)
        printf("%d\t| %.4f\t\t| %.4f\t\t| 4 - 12 Bytes (O(1))\n", n, timeLinear, timeBinary);
        free(arr);
    }
    return 0;
}