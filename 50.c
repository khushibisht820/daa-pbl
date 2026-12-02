// experiment3


#include <stdio.h>
#include <time.h>
#define MAX 10000

void merge(int a[], int l, int m, int r) {
    int temp[MAX], i = l, j = m + 1, k = l;

    while (i <= m && j <= r) {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= m) temp[k++] = a[i++];
    while (j <= r) temp[k++] = a[j++];

    for (i = l; i <= r; i++)
        a[i] = temp[i];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pivot = a[high], i = low - 1, j, t;

        for (j = low; j < high; j++) {
            if (a[j] <= pivot) {
                i++;
                t = a[i]; a[i] = a[j]; a[j] = t;
            }
        }

        t = a[i + 1];
        a[i + 1] = a[high];
        a[high] = t;

        int p = i + 1;
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main() {
    int a[MAX], b[MAX], c[MAX], n, i;
    clock_t start, end;
    double t1, t2;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid size!\n");
        return 1;
    }

    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = c[i] = a[i];
    }

    start = clock();
    mergeSort(b, 0, n - 1);
    end = clock();
    t1 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    quickSort(c, 0, n - 1);
    end = clock();
    t2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nMerge Sort: ");
    for (i = 0; i < n; i++) printf("%d ", b[i]);
    printf("\nTime = %.6f seconds\n", t1);

    printf("\nQuick Sort: ");
    for (i = 0; i < n; i++) printf("%d ", c[i]);
    printf("\nTime = %.6f seconds\n", t2);

    return 0;
}
