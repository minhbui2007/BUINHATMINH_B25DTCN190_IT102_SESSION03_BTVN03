#include <stdio.h>

int main() {
    int n;
    double A;
    printf("Nhap n (>1): ");
    scanf("%d", &n);
    if (n <= 1);
    printf("Gia tri n phai lon hon 1!\n");
    return 0;
    A = 1.0 / ((n - 10.0) * n) + 1.0 / (n * (n + 1.0)) + 1.0 / ((n + 1.0) * (n + 2.0));
    printf("A = %.5lf\n", A);

    return 0;
}
