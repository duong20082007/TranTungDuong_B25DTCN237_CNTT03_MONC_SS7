#include <stdio.h>
int main() {
    int n = 30, m = 30;
    int i, j; 

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= m; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

