#include <stdio.h>
#include <stdlib.h>
int length(int *arr, int n){
	printf("Do dai cua mang la: %d",n);
	return n;
}
int summary(int *arr, int n){
	int *p = arr;
	int sum = 0;
	for (int i = 0;i < n;i++){
		sum += *(p+i);
	}
	return sum;
}
int findMax(int *arr, int n){
	int max = *arr;
	int *p = arr;
	for (int i = 0;i<n;i++){
		if (*(p+i)>max){
			max = *(p+i);
		}
	}
	return max;
}
int main(){
	int choice,sum,result;
	int flag = 0;
	int size;
	int arr[100];
	do {
		printf ("\n\t-------MENU-------\t\n");
		printf("1.Nhap vao so phan tu va tung phan tu\n");
		printf("2.Hien thi cac phan tu cua mang\n");
		printf("3.Tinh do dai cua mang\n");
		printf("4.Tinh tong cac phan tu trong mang\n");
		printf("5.Hien thi phan tu lon nhat\n");
		printf("6.Thoat\n");
		printf("\t-------------------\t\n");
		printf ("Lua chon cua ban: ");
		scanf("%d",&choice);
		printf("\n");
		switch (choice){
			case 1:
				printf("Nhap vao so luong phan tu: ");
				scanf("%d",&size);
				arr[size];
				printf("Nhap gia tri cho phan tu:\n");
				for (int i = 0;i < size;i++){
					printf("arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				flag = 1;
				break;
			case 2:
				if (!flag){
					printf ("Vui long nhap phan tu vao mang!");
					break;
				}
				printf("Mang da co la: ");
				for (int i = 0;i < size;i++){
					printf("arr[%d]=%d\n",i,arr[i]);
				}
				break;
			case 3:
				if (!flag){
					printf ("Vui long nhap phan tu vao mang!");
					break;
				}
				length(arr,size);
				break;
			case 4:
				if (!flag){
					printf ("Vui long nhap phan tu vao mang!");
					break;
				}
				sum = summary(arr,size);
				printf("Tong cac phan tu trong mang la: %d",sum);
				break;
			case 5:
				if (!flag){
					printf ("Vui long nhap phan tu vao mang!");
					break;
				}
				result = findMax(arr,size);
				printf("Phan tu lon nhat trong mang la %d",result);
				break;
			case 6: 
				exit(0);
			default:
				printf("Lua chon khong hop le!");
		}
	} while(1);
}
