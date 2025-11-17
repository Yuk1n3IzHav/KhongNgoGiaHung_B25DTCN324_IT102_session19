#include <stdio.h>
int countEvenOdd(int *arr,int n,int *even, int *odd){
	*even = 0;
	*odd = 0;
	int *p = arr;
	for (int i = 0;i < n;i++){
		if(*(p+i)%2==0) {
			 (*even)++;
		}
		else {
			(*odd)++;
		}
	}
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
	int amountofeven;
	int amountofodd;
	countEvenOdd(arr,size,&amountofeven,&amountofodd);
	printf("So luong so chan la: %d\n",amountofeven);
	printf("So luong so le la: %d\n",amountofodd);
}
