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

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem\n");
        printf("0. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
		printf("\n");
        switch (choice) {
        case 1: {
            printf("Nhap so phan tu: ");
            scanf("%d", &n);
            
            arr = (int*)malloc(n * sizeof(int));

            if (!arr) {
                printf("Khong du bo nho!\n");
                exit(1);
            }

            int *p = arr;
            for (int i = 0; i < n; i++) {
                printf("Nhap arr[%d]: ", i);
                scanf("%d", (p + i));
            }
            break;
        }
        case 2: {
            if (!arr) {
                printf("Mang chua duoc nhap!\n");
                break;
            }
            printf("Cac phan tu chan: ");
            int *p = arr;
            for (int i = 0; i < n; i++) {
                if (*(p + i) % 2 == 0)
                    printf("%d ", *(p + i));
            }
            printf("\n");
            break;
        }
        case 3: {
            if (!arr) {
                printf("Mang chua duoc nhap!\n");
                break;
            }
            printf("Cac so nguyen to: ");
            int *p = arr;
            for (int i = 0; i < n; i++) {
                if (isPrime(*(p + i)))
                    printf("%d ", *(p + i));
            }
            printf("\n");
            break;
        }
        case 4: {
            if (!arr) {
                printf("Mang chua duoc nhap!\n");
                break;
            }
            int *p = arr;
            for (int i = 0; i < n / 2; i++) {
                swap(p + i, p + (n - i - 1));
            }
            printf("Mang da duoc dao nguoc!\n");
            break;
        }
        case 5: {
            if (!arr) {
                printf("Mang chua duoc nhap!\n");
                break;
            }

            int sub;
            printf("----- Menu sap xep -----\n");
            printf("1. Tang dan\n");
            printf("2. Giam dan\n");
            printf("Lua chon: ");
            scanf("%d", &sub);

            int *p = arr;

            if (sub == 1) {
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (*(p + i) > *(p + j))
                            swap(p + i, p + j);
                printf("Mang da sap xep tang dan!\n");
            } 
            else if (sub == 2) {
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (*(p + i) < *(p + j))
                            swap(p + i, p + j);
                printf("Mang da sap xep giam dan!\n");
            } else {
                printf("Lua chon khong hop le!\n");
            }

            break;
        }

        // Tìm ki?m ph?n t?
        case 6: {
            if (!arr) {
                printf("Mang chua duoc nhap!\n");
                break;
            }

            int x, found = 0;
            printf("Nhap phan tu can tim: ");
            scanf("%d", &x);

            int *p = arr;

            for (int i = 0; i < n; i++) {
                if (*(p + i) == x) {
                    printf("Tim thay %d tai vi tri %d\n", x, i);
                    found = 1;
                }
            }
            if (!found)
                printf("Khong tim thay %d trong mang!\n", x);

            break;
        }

        case 0:
            printf("Thoat chuong trinh...\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    free(arr);
    return 0;
}
