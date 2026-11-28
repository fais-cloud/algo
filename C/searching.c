#include <stdio.h>

// Returns the index of the value, or -1 if it is not found
int linearSearch(int arr[], int length, int value) {
  for (int i = 0; i < length; i++) {
    if (arr[i] == value) {
      return i;
    }
  }
  return -1;
}

// Returns the index of the value, or -1 if it is not found
int binarySearch(int arr[], int length, int value) {
  int low = 0;
  int high = length - 1;

  while (low <= high) {
    int middle = (low + high) / 2;
    printf("Checking index %d (value %d)\n", middle, arr[middle]);

    if (arr[middle] == value) {
      return middle;     // Found it
    } else if (arr[middle] < value) {
      low = middle + 1;  // Search the right half
    } else {
      high = middle - 1; // Search the left half
    }
  }

  return -1; // Not found
}

int main() {
    int numbers[] = {5, 10, 25, 35, 20, 15, 40};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    int index1 = linearSearch(numbers, length, 20);

    if (index1 != -1) {
        printf("\nAngka ditemukan pada indeks %d dengan linear search\n\n", index1);
    }
    else {
        printf("Angka tidak ditemukan\n");
    }

    int sortedNumbers[] = {5, 10, 15, 20, 25, 35, 40};

    int index2 = binarySearch(sortedNumbers, length, 20);

    if (index2 != -1) {
        printf("\nAngka ditemukan pada indeks %d dengan binary search\n", index2);
    }
    else {
        printf("Angka tidak ditemukan\n");
    }

}