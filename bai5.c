#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {   // so sanh bang con tro
            return 0;                // khac nhau
        }
    }
    return 1;   // giong nhau
}

int main() {
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr1[n], arr2[n];

    // nhap mang 1
    printf("\nNhap cac phan tu cua mang 1:\n");
    for (int i = 0; i < n; i++) {
        printf("arr1[%d]: ", i);
        scanf("%d", arr1 + i);
    }

    // nhap mang 2
    printf("\nNhap cac phan tu cua mang 2:\n");
    for (int i = 0; i < n; i++) {
        printf("arr2[%d]: ", i);
        scanf("%d", arr2 + i);
    }

    // so sanh
    int result = compareArrays(arr1, arr2, n);

    if (result == 1) {
        printf("\nHai mang giong nhau.\n");
    } else {
        printf("\nHai mang khac nhau.\n");
    }

    return 0;
}

