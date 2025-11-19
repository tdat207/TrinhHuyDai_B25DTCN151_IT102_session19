#include<stdio.h>
void copyArray(int *src,int *dest,int n){
	for(int i = 0;i < n;i++){
		*(dest + i) = *(src + 1);
		
	}
}
int main(){
	int n;
	printf("Nhap so luong phan tu cua mang: ");
	scanf("%d",&n);
	
	int a[n];
	int b[n];
	
	printf("Nhap ca mang cua A: \n");
	for(int i = 0;i < n;i++){
		printf("A[%d] = ",i);
		scanf("%d",&a[i]);
	}
	copyArray(a ,b, n);
		printf("Mang B sau khi sao chep la: ");
		for(int i = 0;i < n;i++){
			printf("B[%d] = %d",i,b[i]);
		}


return 0;
}

