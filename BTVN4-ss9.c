#include <stdio.h>

int main() {
    int n,i;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Nhap cac phan tu cua mang:\n");
    for ( i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int sum = 0;
    for ( i = 0; i < n; i++) {
        sum += arr[i];
    }
    
    average = sum / n;
    
    printf("\nGia tri trung binh: %.2f\n", average);
    
    return 0;
}
