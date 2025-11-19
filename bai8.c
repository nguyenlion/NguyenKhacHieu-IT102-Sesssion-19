#include <stdio.h>
#define MAX_SIZE 100

// Ham kiem tra so nguyen to
int isPrime(int x) {
    if (x < 2) {
        return 0;
    }
    if (x == 2) {
        return 1;
    }
    if (x % 2 == 0) {
        return 0;
    }
    for (int i = 3; i * i <= x; i += 2) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

// Nhap mang
void inputArray(int *arr, int *n) {
    int k;
    printf("Nhap so luong phan tu (0-%d): ", MAX_SIZE);
    scanf("%d", &k);
    if (k < 0) {
        k = 0;
    }
    if (k > MAX_SIZE) {
        k = MAX_SIZE;
    }
    *n = k;

    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }
}

// In cac phan tu chan
void printEven(int *arr, int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }

    printf("Cac phan tu chan trong mang: ");
    int found = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
            found = 1;
        }
    }

    if (!found) {
        printf("Khong co phan tu chan.");
    }
    printf("\n");
}

// In cac phan tu la so nguyen to
void printPrimes(int *arr, int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }

    printf("Cac phan tu la so nguyen to: ");
    int found = 0;

    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
            found = 1;
        }
    }

    if (!found) {
        printf("Khong co so nguyen to.");
    }
    printf("\n");
}

// Dao nguoc mang
void reverseArray(int *arr, int n) {
    if (n <= 1) {
        printf("Mang khong the dao nguoc.\n");
        return;
    }

    for (int i = 0; i < n / 2; i++) {
        int tmp = *(arr + i);
        *(arr + i) = *(arr + (n - 1 - i));
        *(arr + (n - 1 - i)) = tmp;
    }

    printf("Da dao nguoc mang.\n");
}

// Sap xep tang dan
void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int tmp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = tmp;
            }
        }
    }
    printf("Da sap xep tang dan.\n");
}

// Sap xep giam dan
void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (*(arr + j) < *(arr + j + 1)) {
                int tmp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = tmp;
            }
        }
    }
    printf("Da sap xep giam dan.\n");
}

// Tim mot gia tri trong mang
void findValue(int *arr, int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }

    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int found = 0;
    printf("Vi tri cua %d trong mang: ", x);

    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay");
    }
    printf("\n");
}

// In mang hien tai
void printArray(int *arr, int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }

    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

// Ham main
int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int choice;

    do {
        printf("\n=============== MENU ===============\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang (co menu con)\n");
        printf("6. Nhap mot phan tu va tim kiem trong mang\n");
        printf("7. In mang hien tai\n");
        printf("8. Thoat\n");
        printf("====================================\n"); 
        printf("Lua chon cua ban: ");
        if (scanf("%d", &choice) != 1) {
            printf("Lua chon khong hop le. Vui long nhap so.\n");
            while (getchar() != '\n'); // xoa buffer(\n) 
            continue;
        }

        switch (choice) {
            case 1: {
                inputArray(arr, &n);
                break;
            }
            case 2: {
                printEven(arr, n);
                break;
            }
            case 3: {
                printPrimes(arr, n);
                break;
            }
            case 4: {
                reverseArray(arr, n);
                break;
            }
            case 5: {
                int sub;
                printf("  1. Tang dan\n  2. Giam dan\n  Chon: ");
                scanf("%d", &sub);
                if (sub == 1) sortAscending(arr, n);
                else if (sub == 2) sortDescending(arr, n);
                else printf("Lua chon menu con khong hop le.\n");
                break;
            }
            case 6: {
                findValue(arr, n);
                break;
            }
            case 7: {
                printArray(arr, n);
                break;
            }
            case 8: {
                printf("Thoat chuong trinh.\n");
                break;
            }
            default: {
                printf("Lua chon khong hop le. Vui long chon lai.\n");
            }
        }
    } while (choice != 8);

    return 0;
}

