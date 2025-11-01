#include <stdio.h>

int main(void) {
    int x, y;

    printf("Nhap hai so nguyen x y: ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    printf("x + y = %d\n", x + y);
    printf("x - y = %d\n", x - y);
    printf("x * y = %d\n", x * y);

    if (y != 0) {
        printf("x / y = %d (nguyen)\n", x / y);
        printf("x %% y = %d\n", x % y);
    } else {
        printf("Khong the chia cho 0.\n");
    }

    // So sánh
    if (x > y) printf("x > y\n");
    else if (x < y) printf("x < y\n");
    else printf("x == y\n");

    return 0;
}

