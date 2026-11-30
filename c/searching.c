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
      return mid;
    } else if (arr[mid] < target) {
      low = mid + 1;
    } else {
      high = mid - 1;
    }
  } 
  return -1;
}

int main() {
  int ukuran[] = {100, 200, 300};
  int data[300];
  int loop = 100000;

  printf("\nN Data\t| Linear (ms)\t| Binary (ms)\t| Memori Terpakai\n");
  printf("---------------------------------------------------------\n");

  for (int s = 0; s < 3; s++) {
    int n = ukuran[s];

    for (int i = 0; i < n; i++) {
      data[i] = (i + 1) * 10;
    }

    int target = data[n - 1];

    clock_t mulai = clock();
    for (int i = 0; i < loop; i++) {
      linearSearch(data, n, target);
    }
    double waktuLinear = ((double)(clock() - mulai) / CLOCKS_PER_SEC) * 1000.0;

    mulai = clock();
    for (int i = 0; i < loop; i++) {
      binarySearch(data, n, target);
    }
    double waktuBinary = ((double)(clock() - mulai) / CLOCKS_PER_SEC) * 1000.0;

    printf("%d\t| %.4f\t| %.4f\t| %lu Bytes\n", 
         n, waktuLinear, waktuBinary, n * sizeof(int));
  }
  return 0;
}