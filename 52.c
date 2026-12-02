//experiment5

#include <stdio.h>
#define MAX 20

int m[MAX][MAX], s[MAX][MAX], p[MAX];

void printOrder(int i, int j) {
    if (i == j) {
        printf("A%d", i);
        return;
    }

    printf("(");
    printOrder(i, s[i][j]);
    printOrder(s[i][j] + 1, j);
    printf(")");
}

int main() {
    int n, i, j, k, L, q;

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    if (n < 1 || n >= MAX) {
        printf("Invalid number of matrices!\n");
        return 1;
    }

    printf("Enter %d dimensions: ", n + 1);
    for (i = 0; i <= n; i++)
        scanf("%d", &p[i]);

    for (i = 1; i <= n; i++)
        m[i][i] = 0;

    for (L = 2; L <= n; L++) {
        for (i = 1; i <= n - L + 1; i++) {
            j = i + L - 1;
            m[i][j] = 2147483647;

            for (k = i; k < j; k++) {
                q = m[i][k] + m[k + 1][j]
                    + p[i - 1] * p[k] * p[j];

                if (q < m[i][j]) {
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }

    printf("\nMinimum multiplication cost = %d\n", m[1][n]);
    printf("Optimal parenthesization = ");
    printOrder(1, n);
    printf("\n");

    return 0;
}
