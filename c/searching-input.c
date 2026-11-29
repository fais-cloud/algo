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
  int sizes[] = {100, 200, 300};
  int numbers[300];
  int loop = 100000;

  int target;
  printf("Masukkan angka yang dicari: ");
  scanf("%d", &target);

  printf("\nN Data\t| Linear (ms)\t| Binary (ms)\t| Memori Terpakai\n");
  printf("-----------------------------------------------------------------\n");

  for (int s = 0; s < 3; s++) {
    int n = sizes[s];

    for (int i = 0; i < n; i++) {
      numbers[i] = (i + 1) * 10;
    }

    clock_t start = clock();
    for (int i = 0; i < loop; i++) {
      linearSearch(numbers, n, target);
    }
    double timeLinear = ((double)(clock() - start) / CLOCKS_PER_SEC) * 1000.0;

    start = clock();
    for (int i = 0; i < loop; i++) {
      binarySearch(numbers, n, target);
    }
    double timeBinary = ((double)(clock() - start) / CLOCKS_PER_SEC) * 1000.0;
    
    printf("%d\t| %.4f\t| %.4f\t| %lu Bytes\n", 
         n, timeLinear, timeBinary, n * sizeof(int));
  }
  
  return 0;
}