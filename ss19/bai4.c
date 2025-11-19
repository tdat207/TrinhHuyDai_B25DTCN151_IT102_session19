#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (*(arr + i) == x)
            count++;
    return count;
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int x;
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    int result = countValue(a, n, x);
    printf("So lan xuat hien: %d\n", result);

    return 0;
}

