//Finding Maximum Element in an Array using Divide and Conquer.
#include <stdio.h>

int max(int a[], int low, int high) {
    int mid ,left,right;
    if (low == high){
        return a[low];
    }
    mid = (low + high) / 2;
     left = max(a, low, mid);
     right = max(a, mid + 1, high);

    return (left > right) ? left : right;
}

int main() {
    int a[] = {10, 45, 23, 67, 12, 89, 34};
    int n = 7;

    printf("Maximum = %d\n", max(a, 0, n - 1));

    return 0;
}