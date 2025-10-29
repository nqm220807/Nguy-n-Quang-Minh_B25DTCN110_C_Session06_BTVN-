#include <stdio.h>
int main(){
    int a, b;

    printf("Nhap hai so nguyen duong: ");
    scanf("%d,%d", &a, &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1;
    }
    int x = a, y = b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    int ucln = a;
    int bcnn = (x * y) / ucln;
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", x, y, bcnn);

    return 0;
}

