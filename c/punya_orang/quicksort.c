#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int maxDepth;                             // kedalaman rekursi (untuk estimasi stack)
// Quick Sort ala W3Schools DSA: pivot = elemen terakhir
void quickSort(int a[], int low, int high, int depth, int show) {
    if (depth > maxDepth) maxDepth = depth;
    if (low >= high) return;
    int pivot = a[high], i = low - 1;
    for (int j = low; j < high; j++)
        if (a[j] <= pivot) { i++; int t = a[i]; a[i] = a[j]; a[j] = t; }
    int t = a[i + 1]; a[i + 1] = a[high]; a[high] = t;
    if (show) {                           // visualisasi tiap partisi
        printf("\nPivot = %d (indeks %d):\n", pivot, i + 1);
        for (int k = 0; k < 5; k++) {          // array demo = 5 elemen
            printf("%2d | ", a[k]);
            for (int b = 0; b < a[k]; b++) printf("#");
            printf("%s\n", k == i + 1 ? "  <- pivot" : "");
        }
    }
    quickSort(a, low, i, depth + 1, show);
    quickSort(a, i + 2, high, depth + 1, show);
}
void bar(double v, double max) {          // gambar batang grafik
    for (int i = 0; i < (int)(v / max * 40); i++) printf("#");
    printf(" %.2f\n", v);
}
int main() {
    int d[] = {7, 12, 9, 11, 3};
    printf("\n=== VISUALISASI QUICK SORT ===");
    quickSort(d, 0, 4, 0, 1);
    int sizes[] = {10000, 20000, 30000, 40000, 50000};
    double ms[5], kb[5];
    for (int s = 0; s < 5; s++) {
        int n = sizes[s], *a = malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) a[i] = rand() % 10000;
        maxDepth = 0;
        clock_t t = clock();
        quickSort(a, 0, n - 1, 0, 0);
        ms[s] = (double)(clock() - t) * 1000 / CLOCKS_PER_SEC;
        kb[s] = (n * sizeof(int) + maxDepth * 48) / 1024.0;  // array + stack (estimasi)
        free(a);
    }
    printf("\n=== GRAFIK WAKTU EKSEKUSI (ms) ===\n");
    for (int s = 0; s < 5; s++) { printf("n=%-6d ", sizes[s]); bar(ms[s], ms[4] + 0.001); }
    printf("\n=== GRAFIK PENGGUNAAN MEMORI (KB) ===\n");
    for (int s = 0; s < 5; s++) { printf("n=%-6d ", sizes[s]); bar(kb[s], kb[4]); }
    return 0;
}
