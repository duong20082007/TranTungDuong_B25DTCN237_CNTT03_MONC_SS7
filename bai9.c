#include <stdio.h>
#include <math.h>

int main() {
    long n;
    int a, b;

    printf("Nhap so nguyen duong n: ");
    scanf("%ld", &n);

    printf("Cac cap so (a, b) thoa man a^3 + b^3 = %ld la:\n", n);

    for (a = 0; a <= cbrt(n); a++) {
        for (b = 0; b <= cbrt(n); b++) {
            if (pow(a, 3) + pow(b, 3) == n) {
                printf("(%d, %d)\n", a, b);
            }
        }
    }

    return 0;
}

