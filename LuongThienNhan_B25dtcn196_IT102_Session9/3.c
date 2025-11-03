#include <stdio.h>
int main() {
    int n, i, a[100];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d]= ", i);
        scanf("%d", &a[i]);
    }
    printf("Cac phan tu trong mang: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}

