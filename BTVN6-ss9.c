#include <stdio.h>
#include <math.h>
int main(){
	int i,n,x,arr[i];
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	
	for (i=0; i<n; i++){
		printf("Phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]);
	}
	printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);
       
    int found = 0; 
    int positions[n]; 
    int count = 0;
     
    for ( i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = 1;
            positions[count] = i; 
            count++;
        }
    }
    
    if (found) {
        printf("Tim thay %d trong mang!\n", x);
        printf("So lan xuat hien: %d\n", count);
        printf("Cac vi tri xuat hien: ");
        for ( i = 0; i < count; i++) {
            printf("%d ", positions[i]);
        }
        printf("\n");
        
    } else {
        printf("Khong tim thay %d trong mang!\n", x);
    }
    
			
	return 0;
}

