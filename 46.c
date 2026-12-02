//Divide and Conquer ,Concept: Recursion ,Problem: Finding the mean of an array
#include <stdio.h>
int sum(int a[], int low, int high) {
    int mid;
    if (low == high){
        return a[low];
    }
    mid = (low + high) / 2;
    return sum(a, low, mid) + sum(a, mid + 1, high);
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = 5;

    int total = sum(a, 0, n - 1);
    float mean = (float)total / n;

    printf("Mean = %.2f\n", mean);

    return 0;
}