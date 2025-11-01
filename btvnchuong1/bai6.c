#include <stdio.h>

int main(void) {
    int counter = 0;
    printf("Ban dau: counter = %d\n", counter);

    ++counter;
    printf("Sau ++counter: counter = %d\n", counter);

    printf("Gia tri hien tai truoc counter++: %d\n", counter++);
    printf("Gia tri sau counter++: %d\n", counter);

    --counter;
    printf("Sau --counter: counter = %d\n", counter);

    printf("Gia tri hien tai truoc counter--: %d\n", counter--);
    printf("Gia tri sau counter--: %d\n", counter);

    return 0;
}

