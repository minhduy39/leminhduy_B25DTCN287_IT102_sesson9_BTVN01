#include <stdio.h>
#include <math.h>
int main(){
	int n,i,arr[n];
	printf("Nhap so phan tu mang: ");
	scanf("%d",&n);
	
	for (i=0; i<n; i++){
	printf("Nhap phan tu thu %d:",i+1);
	scanf("%d",&arr[i]);
	}
	
	int evenCount = 0, oddCount = 0;
	for (i=0; i<n; i++){
		if(arr[i]%2==0){
			evenCount++;
		}
		else{
			oddCount++;
		}
	}
	
	printf("So luong so chan:%d\n",evenCount);
	printf("So luong so le:%d\n",oddCount);
	
	printf("\nCac so chan trong mang:");
	for(i=0; i<n; i++){
		if(arr[i]%2 == 0){
			printf("%d ", arr[i]);
		}
	}
	printf("\nCac so le trong mang:");
	for(i=0; i<n; i++){
		if(arr[i]%2 != 0){
			printf("%d ", arr[i]);
		}
	}

	return 0;
}

