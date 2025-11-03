#include <stdio.h>

int main() {
    int i,n,arr[n];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    
    printf("Nhap cac phan tu cua mang:\n");
    for ( i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("\nCac phan tu trong mang:\n");
    for ( i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
