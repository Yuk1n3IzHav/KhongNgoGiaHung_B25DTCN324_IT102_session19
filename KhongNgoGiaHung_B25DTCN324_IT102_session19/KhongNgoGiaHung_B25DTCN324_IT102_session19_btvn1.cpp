#include <stdio.h>
int findMax(int *arr, int size){
	int max = *arr;
	int *p = arr;
	for (int i = 0;i<size;i++){
		if (*(p+i)>max){
			max = *(p+i);
		}
	}
	return max;
}
int main(){
	int size;
	printf("Nhap so luong phan tu: ");
	scanf("%d",&size);
	int arr[size];
	for (int i = 0;i<size;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	int maxValue = findMax(arr,size);
	printf("So lon nhat trong mang la: %d",maxValue);
}
