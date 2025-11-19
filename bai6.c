#include <stdio.h>

void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);   // sao chep bang con tro
    }
}

int main() {
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int A[n], B[n];

    // nhap mang A
    printf("\nNhap cac phan tu cua mang A:\n");
    for (int i = 0; i < n; i++) {
        printf("A[%d]: ", i);
        scanf("%d", A + i);
    }

    // goi ham sao chep
    copyArray(A, B, n);

    // in mang B
    printf("\nMang B sau khi sao chep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(B + i));
    }
    printf("\n");

    return 0;
}

