#include <stdio.h>
#include <string.h>

int main() {
    printf("hello wolrd.\n");
    int n;
    printf("Nhap so: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Ban da nhap: %d\n", n);
    return 0;
}