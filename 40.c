#include <stdio.h>

int main() {
    int i, j, k;

    for(i = 1; i <= 5; i++) {

        for(j = 1; j <= i - 1; j++)
            printf(" ");

        for(k = 1; k <= 2 * (5 - i) + 1; k++)
            printf("%d", k);

        printf("\n");
    }

    return 0;
}