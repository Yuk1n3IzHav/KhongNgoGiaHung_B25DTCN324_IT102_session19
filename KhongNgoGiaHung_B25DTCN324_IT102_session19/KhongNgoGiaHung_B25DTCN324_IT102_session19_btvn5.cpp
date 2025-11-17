#include <stdio.h>
int compareArrays(int *a, int *b, int n){
	for (int i = 0;i < n;i++){
		if (a[i]!=b[i]){
			printf("0");
			return 0;
		} 
	}
	printf ("1");
	return 1;
}
int main(){
	int size;
	printf("Nhap vao so luong phan tu: ");
	scanf("%d",&size);
	int arra[size];
	int arrb[size];
	printf("Nhap gia tri cho phan tu cho mang a:\n");
	for (int i = 0;i < size;i++){
		printf("arra[%d]=",i);
		scanf("%d",&arra[i]);
	}
	printf("Nhap gia tri cho phan tu cho mang b:\n");
	for (int j = 0;j < size;j++){
		printf("arrb[%d]=",j);
		scanf("%d",&arrb[j]);
	}
	compareArrays(arra,arrb,size);
}
