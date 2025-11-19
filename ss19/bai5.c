#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++)
        if (*(a + i) != *(b + i))
            return 0;
    return 1;
}

int main() {
    int n;
    printf("Nhap so phan tu cua hai mang: ");
    scanf("%d", &n);

    int a[n], b[n];

    printf("Nhap mang A:\n");
    for (int i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap mang B:\n");
    for (int i = 0; i < n; i++) {
        printf("B[%d] = ", i);
        scanf("%d", &b[i]);
    }

    int result = compareArrays(a, b, n);

    if (result)
        printf("Hai mang giong nhau.\n");
    else
        printf("Hai mang KHAC nhau.\n");

    return 0;
}

