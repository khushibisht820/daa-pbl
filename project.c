
#include <stdio.h>
#include <time.h>
#define MAX 100

void bubble(int a[], int n) {
    int i, j, t;
    for (i = 0; i < n-1; i++)
        for (j = 0; j < n-i-1; j++)
            if (a[j] > a[j+1]) {
                t = a[j]; a[j] = a[j+1]; a[j+1] = t;
            }
}

void insertion(int a[], int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = a[i]; j = i-1;
        while (j >= 0 && a[j] > key) {
            a[j+1] = a[j]; j--;
        }
        a[j+1] = key;
    }
}

void selection(int a[], int n) {
    int i, j, min, t;
    for (i = 0; i < n-1; i++) {
        min = i;
        for (j = i+1; j < n; j++)
            if (a[j] < a[min]) min = j;
        t = a[i]; a[i] = a[min]; a[min] = t;
    }
}

void merge(int a[], int l, int m, int r) {
    int t[MAX], i=l, j=m+1, k=0;
    while (i<=m && j<=r)
        t[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i<=m) t[k++] = a[i++];
    while (j<=r) t[k++] = a[j++];
    for (i=l, k=0; i<=r; i++) a[i] = t[k++];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = l + (r-l)/2;
        mergeSort(a, l, m);
        mergeSort(a, m+1, r);
        merge(a, l, m, r);
    }
}

int sorted(int a[], int n) {
    int i;
    for (i=0; i<n-1; i++)
        if (a[i] > a[i+1]) return 0;
    return 1;
}

void runSort(int a[], int n, int alg) {
    if (alg==1) bubble(a,n);
    else if (alg==2) insertion(a,n);
    else if (alg==3) selection(a,n);
    else mergeSort(a,0,n-1);
}

int main() {
    int a[MAX], b[MAX], n, i, choice, alg, k;
    clock_t start, end;

    printf("Enter array size (1-100): ");
    if (scanf("%d",&n)!=1 || n<1 || n>MAX) return 0;

    printf("Enter elements: ");
    for (i=0; i<n; i++)
        if (scanf("%d",&a[i])!=1) return 0;

    printf("\n1. Smart Sort\n2. Bubble\n3. Insertion\n");
    printf("4. Selection\n5. Merge\n6. Compare All\nChoice: ");
    if (scanf("%d",&choice)!=1) return 0;

    if (choice==1) {
        if (sorted(a,n)) alg=2;
        else if (n<=5) alg=1;
        else if (n<=10) alg=3;
        else alg=4;
    } else if (choice>=2 && choice<=5) {
        alg=choice-1;
    } else if (choice==6) {
        for (k=1; k<=4; k++) {
            for (i=0; i<n; i++) b[i]=a[i];
            start=clock();
            runSort(b,n,k);
            end=clock();
            printf("Algorithm %d: %.6f seconds\n",
                   k, (double)(end-start)/CLOCKS_PER_SEC);
        }
        return 0;
    } else {
        printf("Invalid choice!\n");
        return 0;
    }

    start=clock();
    runSort(a,n,alg);
    end=clock();

    printf("Algorithm selected: ");
    if (alg==1) printf("Bubble Sort\n");
    if (alg==2) printf("Insertion Sort\n");
    if (alg==3) printf("Selection Sort\n");
    if (alg==4) printf("Merge Sort\n");

    printf("Sorted array: ");
    for (i=0; i<n; i++) printf("%d ",a[i]);

    printf("\nTime: %.6f seconds\n",
           (double)(end-start)/CLOCKS_PER_SEC);
    return 0;
}
