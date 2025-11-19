#include <stdio.h>

void average(int *arr, int n, float *result) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    *result = (float)sum / n;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    float avg;
    average(a, n, &avg);

    printf("\nGia tri trung binh cua mang la: %.2f\n", avg);
    return 0;
}

