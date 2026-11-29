#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Bubble Sort ala W3Schools DSA (dengan flag swapped)
void bubbleSort(int a[], int n, int show) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
                swapped = 1;
            }
        if (show) {                       // visualisasi per pass
            printf("\nPass %d:\n", i + 1);
            for (int k = 0; k < n; k++) {
                printf("%2d | ", a[k]);
                for (int b = 0; b < a[k]; b++) printf("#");
                printf("\n");
            }
        }
        if (!swapped) break;
    }
}

void bar(double v, double max) {          // gambar batang grafik
    for (int i = 0; i < (int)(v / max * 40); i++) printf("#");
    printf(" %.2f\n", v);
}

int main() {
    int d[] = {7, 12, 9, 11, 3};
    printf("\n=== VISUALISASI BUBBLE SORT ===");
    bubbleSort(d, 5, 1);

    int sizes[] = {1000, 2000, 3000, 4000, 5000};
    double ms[5], kb[5];
    for (int s = 0; s < 5; s++) {
        int n = sizes[s], *a = malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) a[i] = rand() % 10000;
        clock_t t = clock();
        bubbleSort(a, n, 0);
        ms[s] = (double)(clock() - t) * 1000 / CLOCKS_PER_SEC;
        kb[s] = n * sizeof(int) / 1024.0;
        free(a);
    }
    printf("\n=== GRAFIK WAKTU EKSEKUSI (ms) ===\n");
    for (int s = 0; s < 5; s++) { printf("n=%-5d ", sizes[s]); bar(ms[s], ms[4] + 0.001); }
    printf("\n=== GRAFIK PENGGUNAAN MEMORI (KB) ===\n");
    for (int s = 0; s < 5; s++) { printf("n=%-5d ", sizes[s]); bar(kb[s], kb[4]); }
    return 0;
}
