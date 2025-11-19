#include <stdio.h>

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void hienThi(int *arr, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

int tongMang(int *arr, int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        s += *(arr + i);
    return s;
}

int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++)
        if (*(arr + i) > max)
            max = *(arr + i);
    return max;
}

int main() {
    int choice, n = 0;
    int arr[100];

    do {
        printf("\n1. Nhap mang\n2. Hien thi\n3. Do dai\n4. Tong\n5. Max\n6. Thoat\nChon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                nhapMang(arr, n);
                break;
            case 2:
                hienThi(arr, n);
                break;
            case 3:
                printf("Do dai: %d\n", n);
                break;
            case 4:
                printf("Tong = %d\n", tongMang(arr, n));
                break;
            case 5:
                printf("Max = %d\n", findMax(arr, n));
                break;
            case 6:
                break;
            default:
                printf("Sai!\n");
        }
    } while (choice != 6);

    return 0;
}

