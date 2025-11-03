#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2 };
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("Mang da khai bao: ");
    int i,j;
    for ( i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    int maxCount = 0;
    
    for ( i = 0; i < n; i++) {
        int count = 0;
        for ( j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
        }
    }
    
    printf("\nCac phan tu xuat hien nhieu nhat: ", maxCount);
    
    int printed[n];
    for ( i = 0; i < n; i++) printed[i] = 0;
    
    for ( i = 0; i < n; i++) {
        if (!printed[i]) {
            int count = 0;
            for ( j = 0; j < n; j++) {
                if (arr[j] == arr[i]) {
                    count++;
                    printed[j] = 1; 
                }
            }
            if (count == maxCount) {
                printf("%d ", arr[i]);
            }
        }
    }
    
    return 0;
}
