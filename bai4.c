#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {   // so sanh bang con tro
            count++;
        }
    }

    return count;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];

    // nhap mang
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        Nscanf("%d", arr + i);   // nhap bang con tro
    }

    int x;
    printf("\nNhap gia tri x can tim: ");
    scanf("%d", &x);

    int result = countValue(arr, n, x);

    printf("\nSo lan xuat hien cua %d trong mang la: %d\n", x, result);

    return 0;
}

