#include <stdio.h>

int ucln(int a, int b){
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    int a, b;
    printf("Nhap vao so nguyen duong a: ");
    scanf("%d", &a);
    printf("Nhap vao so nguyen duong b: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0){
        printf("\nSai dinh dang, yeu cau nhap lai!");
    }

    int x = a, y = b;

    int e = ucln(a, b);
    int bcnn = (x / e) * y;

    printf("\nBCNN cua %d va %d = %d", x, y, bcnn);

    return 0;
}

