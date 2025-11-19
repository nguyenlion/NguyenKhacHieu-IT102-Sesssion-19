#include <stdio.h>

void inputArray(int *arr, int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }
}

void displayArray(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int getLength(int n) {
    return n;
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n================== MENU ==================\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("==========================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                if (n == 0) {
                    printf("Mang rong. Hay nhap mang truoc!\n");
                } else {
                    displayArray(arr, n);
                }
                break;

            case 3:
                printf("Do dai mang la: %d\n", getLength(n));
                break;

            case 4:
                printf("Tong cac phan tu la: %d\n", sumArray(arr, n));
                break;

            case 5:
                if (n == 0) {
                    printf("Mang rong. Khong co gia tri lon nhat!\n");
                } else {
                    printf("Gia tri lon nhat la: %d\n", findMax(arr, n));
                }
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }

    } while (choice != 6);

    return 0;
}

