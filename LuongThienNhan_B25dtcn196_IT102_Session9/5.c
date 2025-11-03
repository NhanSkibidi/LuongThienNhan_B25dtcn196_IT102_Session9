#include <stdio.h>
int main() {
    int n, i, a[100];
    int demChan = 0, demLe = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("Cac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            demChan++;
        }
    }
    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
            demLe++;
        }
    }
    printf("\nTong so chan = %d", demChan);
    printf("\nTong so le = %d", demLe);
    return 0;
}

