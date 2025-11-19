#include <stdio.h>

float average(int *arr, int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(arr + i);   // lay phan tu bang con tro
    }

    return (float)sum / n;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);   // nhap bang con tro
    }

    float avg = average(arr, n);

    printf("\nGia tri trung binh cua mang la: %.2f\n", avg);

    return 0;
}

