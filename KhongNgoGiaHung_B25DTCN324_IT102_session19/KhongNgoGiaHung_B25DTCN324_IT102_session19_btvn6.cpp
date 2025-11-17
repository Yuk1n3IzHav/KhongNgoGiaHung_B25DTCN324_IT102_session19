#include <stdio.h>
copyArray(int *src, int *dest, int n){
	for (int i = 0;i < n;i++){
			dest[i]=src[i];
	}
}
int main(){
	int size;
	printf("Nhap vao so luong phan tu: ");
	scanf("%d",&size);
	int arrA[size];
	int arrB[size];
	printf("Nhap gia tri cho phan tu cho mang a:\n");
	for (int i = 0;i < size;i++){
		printf("arrA[%d]=",i);
		scanf("%d",&arrA[i]);
	}
	copyArray(arrA,arrB,size);
	printf("Mang sau khi sao chep: \n");
	for(int i = 0;i<size;i++){
		printf("arrB[%d]=%d\n",i,arrB[i]);
	}
}
