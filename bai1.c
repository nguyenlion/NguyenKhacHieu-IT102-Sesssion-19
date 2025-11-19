#include <stdio.h>

int findMax(int *arr, int n) {	// *arr = arr[0] 
    if(n <= 0) return 0; // Neu mang rong, tra ve 0 
    int max = *arr;      // Khoi tao max = gt dau tien  
    for(int i = 1; i < n; i++) {
        if(*(arr + i) > max) {	// *(arr + i)= arr[i] 
            max = *(arr + i);  // Cap nhat max neu gt moi lon hon
        }
    }
    return max;
}

int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; // Khai bao mang n phan tu 
    for(int i = 0; i < n; i++){
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", arr + i); // Dung con tro  
    }

    int maxValue = findMax(arr, n); // Goi ham
    printf("Phan tu lon nhat trong mang la: %d\n", maxValue);

    return 0;
}

