//experiment4

#include <stdio.h>

int main() {
    int n, i, j, temp;
    int s[100], f[100];

    printf("Enter number of activities: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid number of activities!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter start and finish time of activity %d: ", i + 1);
        scanf("%d %d", &s[i], &f[i]);
    }

    // Sort activities by finish time
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (f[j] > f[j + 1]) {
                temp = f[j];
                f[j] = f[j + 1];
                f[j + 1] = temp;

                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nSelected activities: ");

    int lastFinish = -1;
    int count = 0;

    for (i = 0; i < n; i++) {
        if (count == 0 || s[i] >= lastFinish) {
            printf("A%d ", i + 1);
            lastFinish = f[i];
            count++;
        }
    }

    printf("\nTotal activities selected = %d\n", count);

    return 0;
}
