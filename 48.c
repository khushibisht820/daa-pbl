// experiment 1

#include <stdio.h>
#include <time.h>

int iterativeSearch(int a[], int n, int key) {
    int low = 0, high = n - 1, mid;

    while (low <= high) {
        mid = (low + high) / 2;

        if (a[mid] == key)
            return mid;
        else if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int recursiveSearch(int a[], int low, int high, int key) {
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    if (a[mid] == key)
        return mid;
    else if (a[mid] < key)
        return recursiveSearch(a, mid + 1, high, key);
    else
        return recursiveSearch(a, low, mid - 1, key);
}

int main() {
    int a[] = {10, 20, 30, 40, 50, 60, 70};
    int n = 7, key = 50, pos;
    clock_t start, end;
    double t1, t2;

    start = clock();
    pos = iterativeSearch(a, n, key);
    end = clock();
    t1 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Iterative: Position = %d, Time = %f\n",
           pos == -1 ? -1 : pos + 1, t1);

    start = clock();
    pos = recursiveSearch(a, 0, n - 1, key);
    end = clock();
    t2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Recursive: Position = %d, Time = %f\n",
           pos == -1 ? -1 : pos + 1, t2);

    return 0;
}
