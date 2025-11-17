#include <stdio.h>
int avarage(int *arr,int size){
	int *p = arr;
	int sum = 0;
	for (int i = 0;i < size;i++){
		sum += *(p+i);
	}
	return (float)sum/size;
}
int main(){
	int size;
	printf("Nhap vao so luong phan tu: ");
	scanf("%d",&size);
	int arr[size];
	printf("Nhap gia tri cho phan tu:\n");
	for (int i = 0;i < size;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	float avrg = avarage(arr,size);
	printf("Trung binh cong cac phan tu cua mang la: %f",avrg); 
}
