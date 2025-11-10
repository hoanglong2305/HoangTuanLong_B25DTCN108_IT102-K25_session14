#include<stdio.h>

int ucln(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a;
}

int main() {
    int x,y ;  
    int result;
    printf("nhap so x:");
    scanf("%d",&x);
    printf("nhap so y:");
    scanf("%d",&y);
    result = ucln(x, y);  
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, result);
    return 0;
}
