#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap vao mot chuoi ky tu: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }
    str[strcspn(str, "\n")] = '\0';
    printf("Do dai cua chuoi la: %zu\n", strlen(str));
    const char *compare_str = "hello";
    int result = strcmp(str, compare_str);
    if (result == 0) {
        printf("-> Chuoi ban nhap TRUNG voi '%s'.\n", compare_str);
    } else if (result < 0) {
        printf("-> Chuoi ban nhap NHO HON '%s' theo thu tu tu dien.\n", compare_str);
    } else {
        printf("-> Chuoi ban nhap LON HON '%s' theo thu tu tu dien.\n", compare_str);
    }
    return 0;
}
