#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int a, b;
    printf("Nhap hai so nguyen a b: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    
    if (a > 0 && b > 0) {
        printf("Co hai so a và b dau lon hon 0.\n");
    } else {
        printf("Không phai co hai dau lon hon 0.\n");
    }

    if ((a % 2 == 0) || (b % 2 == 0)) {
        printf("Ít nhat mot trong hai so là so chin.\n");
    } else {
        printf("Không có so chan (co hai dau la).\n");
    }

    return 0;
}

