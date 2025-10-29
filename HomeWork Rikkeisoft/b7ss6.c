#include <stdio.h>
int main(){
	int a, b;
	
	printf("Nhap so nguyen duong thu nhat: ");
	scanf("%d",&a);
	printf("Nhap so nguyen duong thu hai: ");
	scanf("%d",&b);
	int c =a ,d = b;
	int r = c % d;
	if(a <= 0 || b <= 0){
		printf("\nSai dinh dang, yeu cau nhap lai");
	}else{
	while(r != 0){
		c = d;
		d = r;
		r = c % d;
	}
	printf("\nUCLN cua %d va %d la: %d", a, b, d);
    }
	return 0;
}

