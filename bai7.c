#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    int i, j; 

    printf("Nhap hai so nguyen a, b: ");
    scanf("%d%d", &a, &b);

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (i = a; i <= b; i++) {
        int isPrime = 1;

        if (i < 2)
            isPrime = 0;
        else {
            for (j = 2; j <= sqrt(i); j++) {
                if (i % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}

