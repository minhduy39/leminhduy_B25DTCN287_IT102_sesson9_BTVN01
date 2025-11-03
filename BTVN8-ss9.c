#include <stdio.h>
#include <math.h>

int isPrime(int num) {
    if (num < 2) 
	return 0;
    int i;
    for ( i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) 
		return 0;
    }
    
    return 1;
}

int main() {
    int n;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }
    
    int arr[n];
    int sum = 0;
    int primeCount = 0;
    
    printf("Nhap cac phan tu cua mang:\n");
    int i;
    for ( i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("\nCac so nguyen to trong mang: ");
    for ( i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            printf("%d ", arr[i]);
            sum += arr[i];
            primeCount++;
        }
    }
    
    printf("\n\nTong cac so nguyen to: %d\n", sum);
    
    return 0;
}
