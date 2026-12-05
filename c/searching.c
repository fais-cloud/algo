#include <stdio.h>
#include <time.h>

int ukuran[] = {100, 200, 300};
int data[300];
int loop = 100000, target = 500;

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

  //perulangan (luar) giliran ukuran data
  for (int s = 0; s < 3; s++) {
    int n = ukuran[s];

    //perulangan (dalam) isi data per sesi
    for (int i = 0; i < n; i++) {
      data[i] = (i + 1) * 10;
    }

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

    printf("%d\t| %.4f\t| %.4f\t| %lu Bytes\n",n , waktuLinear, waktuBinary, n * sizeof(int));
  }
  
  return 0;
}