#include <stdio.h>

int main() {
    int a, b, tempA, tempB, temp;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    
   
    tempA = a;
    tempB = b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    int bcnn = (tempA * tempB) / a;
    printf("Boi chung nho nhat  la: %d\n", bcnn);
    
}