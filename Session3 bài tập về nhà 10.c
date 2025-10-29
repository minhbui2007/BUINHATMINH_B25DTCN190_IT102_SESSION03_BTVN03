#include <stdio.h>
#include <math.h>

int main() {
    double a, b, S;

    printf("Nhap a = ");
    scanf("%lf", &a);

    printf("Nhap b = ");
    scanf("%lf", &b);

    if (a <= 0 || b <= 0) {
        printf("a va b phai la so duong!\n");
        return 0;
    }
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
    printf("S = %.2lf\n", S);

    return 0;
}
