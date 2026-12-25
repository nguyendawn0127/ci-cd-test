#include <stdio.h>
#include <string.h>
#define MAX 100
int nhap_mang(int a[], int max) {
    int n;
    printf("Nhap so phan tu: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > max) return -1;
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        if (scanf("%d", &a[i]) != 1) return -1;
    }
    return n;
}

int main() {
    printf("hello world.\n");
    int n;
    printf("Nhap so: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Ban da nhap: %d\n", n);
    printf("hola\n");
    int a[MAX];
    int so_phan_tu = nhap_mang(a, MAX);
    if (so_phan_tu < 0) return 1;
    printf("Mang: ");
    for (int i = 0; i < so_phan_tu; i++) printf("%d ", a[i]);
    printf("\n");
    printf("next\n");
    return 0;
}
//san pham nay khong phai la thuoc, khong co tac dung thay the thuoc chua benh
