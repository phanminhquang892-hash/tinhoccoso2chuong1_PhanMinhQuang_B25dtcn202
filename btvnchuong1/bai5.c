#include <stdio.h>
#include <string.h>

int main(void) {
    char str[201]; 
    printf("Nhap mot chuoi: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Nhap khong hop le.\n");
        return 1;
    }

    // Lo?i b? '\n' n?u có
    size_t len = strlen(str);
    if (len > 0 && str[len-1] == '\n') {
        str[len-1] = '\0';
        len--;
    }

    printf("Do dai chuoi = %zu\n", len);

    int cmp = strcmp(str, "hello");
    if (cmp == 0) {
        printf("Chuoi bang \"hello\".\n");
    } else if (cmp < 0) {
        printf("Chuoi nho hon \"hello\" theo thu tu tu dien.\n");
    } else {
        printf("Chuoi lon hon \"hello\" theo thu tu tu dien.\n");
    }

    return 0;
}

