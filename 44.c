//Finding Maximum Element in an Array using Divide and Conquer, bas is version mein user khud array ke elements enter kar sakta hai.
#include <stdio.h>

int max(int a[], int low, int high) {
    if (low > high) {
        return 0;
    }
    if (low == high) {
        return a[low];
    }

    int mid = (low + high) / 2;
    int leftMax = max(a, low, mid);
    int rightMax = max(a, mid + 1, high);

    return (leftMax > rightMax) ? leftMax : rightMax;
}

int main() {
    int n, a[100];

    printf("enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("invalid size. please enter a value between 1 and 100.\n");
        return 1;
    }

    printf("enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("maximum = %d\n", max(a, 0, n - 1));
    return 0;
}