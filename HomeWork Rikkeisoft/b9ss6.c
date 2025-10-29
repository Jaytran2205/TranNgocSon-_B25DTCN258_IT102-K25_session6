#include <stdio.h>
int main(){
    int a, b, c;
    int chon;
    int daNhap = 0;

    do {

        printf("\n--- MENU ---\n");
        printf("\n1. Nhap 3 so");
        printf("\n2. Tong 3 so");
        printf("\n3. Trung binh cong 3 so");
        printf("\n4. So nho nhat");
        printf("\n5. So lon nhat");
        printf("\n6. Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d", &chon);

        switch (chon){
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                daNhap = 1;
                break;

            case 2:
                if (daNhap)
                    printf("\nTong 3 so = %d", a + b + c);
                else
                    printf("\nVui long nhap 3 so truoc!");
                break;

            case 3:
                if (daNhap)
                    printf("\nTrung binh cong = %.2f", (a + b + c) / 3.0);
                else
                    printf("\nVui long nhap 3 so truoc!");
                break;

            case 4:
                if (daNhap){
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("\nSo nho nhat = %d", min);
                } else
                    printf("Vui long nhap 3 so truoc!");
                break;

            case 5:
                if (daNhap){
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("\nSo lon nhat = %d", max);
                } else
                    printf("\nVui long nhap 3 so truoc!");
                break;

            case 6:
                printf("\nKet thuc chuong trinh");
                break;

            default:
                printf("\nSai dinh dang, yeu cau nhap lai");
        }

    } while (chon != 6);

    return 0;
}

