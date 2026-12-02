#include <stdio.h>
#include <time.h>

int ukuran[] = {30, 40, 50};
int n_ukuran = sizeof(ukuran) / sizeof(ukuran[0]);
int data[50];
int loop = 100000;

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

int main() {
  printf("\nN Data\t| Linear (ms)\t| Binary (ms)\t| Memori Terpakai\n");
  printf("---------------------------------------------------------\n");

  for (int s = 0; s < n_ukuran; s++) {
    int n = ukuran[s];

    for (int i = 0; i < n; i++) {
      data[i] = (i + 1) * 10;
    }

    int target = 100;
    clock_t mulai, selesai;

    mulai = clock();
    for (int i = 0; i < loop; i++) {
      linearSearch(data, n, target);
    }
    selesai = clock();
    double waktuLinear = ((double)(selesai - mulai) / CLOCKS_PER_SEC) * 1000.0;

    mulai = clock();
    for (int i = 0; i < loop; i++) {
      binarySearch(data, n, target);
    }
    selesai = clock();
    double waktuBinary = ((double)(selesai - mulai) / CLOCKS_PER_SEC) * 1000.0;

    printf("%d\t| %.4f\t| %.4f\t| %lu Bytes\n", 
         n, waktuLinear, waktuBinary, n * sizeof(int));
  }
  printf("\n");
  
  return 0;
}