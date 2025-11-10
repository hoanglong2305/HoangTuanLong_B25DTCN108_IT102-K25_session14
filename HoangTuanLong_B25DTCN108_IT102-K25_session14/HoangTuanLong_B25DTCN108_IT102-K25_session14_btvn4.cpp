#include<stdio.h>

void inMang(int number,int arr[100]){
	int i;
	for (i=0;i<number;i++){
		printf("\narr[%d]:%d\n",i,arr[i]);
	}
}
int main () {
	int i,number;
	int arr[100];
	printf("Nhap phan tu mang: ");
	scanf("%d",&number);
	for(i=0;i<number;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Mang khi in ra la: ");
	inMang(number,arr);

}
