#include <stdio.h>
#include <time.h>

int linearSearch(int arr[], int n, int target) {
  for (int i = 0; i < n; i++) {
    if (arr[i] == target) {
      return i;
    }
  }
  return -1;
}

int binarySearch(int arr[], int n, int target) {
  int low = 0;
  int high = n - 1;

  while (low <= high) {
    int mid = (low + high) / 2;

    if (arr[mid] == target) {
      return mid;     // Found it
    } else if (arr[mid] < target) {
      low = mid + 1;  // Search the right half
    } else {
      high = mid - 1; // Search the left half
    }
  }

  return -1; // Not found
}

int main() {
    int numbers[] = {5, 10, 15, 20, 25, 30, 35, 40, 45,  50};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    int loop = 100000;

    int index1;
    clock_t start = clock();
    for (int i = 0; i < loop; i++) {
        index1 = linearSearch(numbers, n, 30);
    }
    double timeLinear = ((double)(clock() - start) / CLOCKS_PER_SEC) * 1000.0;

    int index2;
    start = clock();
    for (int i = 0; i < loop; i++) {
        index2 = binarySearch(numbers, n, 30);
    }
    double timeBinary = ((double)(clock() - start) / CLOCKS_PER_SEC) * 1000.0;

    printf("\ndata = 5, 10, 15, 20, 25, 30, 35, 40, 45,  50");
    printf("\nmencari nilai 30 dengan linear dan binary search\n");

    if (index1 != -1) {
      printf("\nangka ditemukan pada indeks %d dengan linear search", index1);
      printf("\nwaktu eksekusi: %.4f ms\n",timeLinear);
    } else {
      printf("\nangka tidak ditemukan\n");
    }

    if (index2 != -1) {
      printf("\nangka ditemukan pada indeks %d dengan binary search", index2);
      printf("\nwaktu eksekusi: %.4f ms\n\n", timeBinary);
    } else {
      printf("\nangka tidak ditemukan\n");
    }

    // Menghitung ukuran memori (Bytes)
    size_t memoriArray = sizeof(numbers);
    size_t memoriLinear = sizeof(int);       // Variabel: i
    size_t memoriBinary = 3 * sizeof(int);   // Variabel: low, high, mid
      
    printf("Memori Dataset Array : %zu Bytes\n", memoriArray);
    printf("Memori Tambahan Linear Search : %zu Bytes (O(1))\n", memoriLinear);
    printf("Memori Tambahan Binary Search : %zu Bytes (O(1))\n", memoriBinary);

}