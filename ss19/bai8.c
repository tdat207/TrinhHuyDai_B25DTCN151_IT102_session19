#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++)
        if (n % i == 0)
            return 0;
    return 1;
}


void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap 1 phan tu va tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Nhap so phan tu: ");
            scanf("%d", &n);

            arr = (int *)malloc(n * sizeof(int));

            for (int i = 0; i < n; i++) {
                printf("arr[%d] = ", i);
                scanf("%d", arr + i);
            }
            break;

        case 2:
            if (!arr) { printf("Hay nhap mang truoc!\n"); break; }

            printf("Cac so chan: ");
            for (int i = 0; i < n; i++)
                if (*(arr + i) % 2 == 0)
                    printf("%d ", *(arr + i));
            printf("\n");
            break;

        case 3:
            if (!arr) { printf("Hay nhap mang truoc!\n"); break; }

            printf("Cac so nguyen to: ");
            for (int i = 0; i < n; i++)
                if (isPrime(*(arr + i)))
                    printf("%d ", *(arr + i));
            printf("\n");
            break;

        case 4:
            if (!arr) { printf("Hay nhap mang truoc!\n"); break; }

            for (int i = 0; i < n / 2; i++)
                swap(arr + i, arr + (n - i - 1));

            printf("Mang sau khi dao nguoc: ");
            for (int i = 0; i < n; i++)
                printf("%d ", *(arr + i));
            printf("\n");
            break;

        case 5: {
            if (!arr) { printf("Hay nhap mang truoc!\n"); break; }

            int subChoice;
            printf("\n--- Sap xep ---\n");
            printf("1. Tang dan\n");
            printf("2. Giam dan\n");
            printf("Lua chon: ");
            scanf("%d", &subChoice);

            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if ((subChoice == 1 && *(arr + i) > *(arr + j)) ||
                        (subChoice == 2 && *(arr + i) < *(arr + j))) {
                        swap(arr + i, arr + j);
                    }
                }
            }

            printf("Mang sau khi sap xep: ");
            for (int i = 0; i < n; i++)
                printf("%d ", *(arr + i));
            printf("\n");

            break;
        }

        case 6: {
            if (!arr) { printf("Hay nhap mang truoc!\n"); break; }

            int x, found = 0;
            printf("Nhap phan tu can tim: ");
            scanf("%d", &x);

            for (int i = 0; i < n; i++) {
                if (*(arr + i) == x) {
                    printf("Tim thay %d tai vi tri %d\n", x, i);
                    found = 1;
                }
            }

            if (!found)
                printf("Khong tim thay %d trong mang!\n", x);

            break;
        }

        case 7:
            printf("Thoat chuong trinh...\n");
            free(arr);
            return 0;

        default:
            printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}
