#include <stdio.h>
#include <math.h>

int main(void) {
    double x;
    printf("Nhap mot so thuc x: ");
    if (scanf("%lf", &x) != 1) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    if (x < 0) {
        printf("Can bac hai cua %.6f khong hop le (so am).\n", x);
    } else {
        printf("sqrt(%.6f) = %.6f\n", x, sqrt(x));
    }

    printf("pow(%.6f, 3) = %.6f\n", x, pow(x, 3.0));

    return 0;
}

