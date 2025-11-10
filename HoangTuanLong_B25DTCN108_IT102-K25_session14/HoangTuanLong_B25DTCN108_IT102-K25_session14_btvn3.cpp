#include<stdio.h>

int tinhTong(int numberA, int numberB) {
    int sum = numberA + numberB;
    return sum;
}


int main() {
	int firstnum;
	int secondnum;
	printf("Nhap so thu nhat: ");
	scanf("%d",&firstnum);
	printf("Nhap so thu hai: ");
	scanf("%d",&secondnum);
	int result = tinhTong(firstnum, secondnum);
    
	printf("Tong cua %d va %d la: %d\n", firstnum, secondnum, result);
    
    return 0; 
}
