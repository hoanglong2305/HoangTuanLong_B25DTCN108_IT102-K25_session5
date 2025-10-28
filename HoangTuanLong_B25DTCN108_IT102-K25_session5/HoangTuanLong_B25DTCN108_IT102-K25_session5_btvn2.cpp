#include <stdio.h>

int main () {
	double a,b;
	double x;
	printf("nhap so thuc a : ");
	scanf("%lf",&a);
	printf("nhap so thuc b: ");
	scanf("%lf",&b);
	if (a==0 && b == 0){
		printf("phuong trinh vo so nghiem");
	}else if (a==0 && b != 0){
		printf("phuong trinh vo nghiem");
	}else if (a!=0){
		x=-b/a;
		printf("phuong trinh co nghiem duy nhat la %.2lf",x);
	}else {
		printf("phuong trinh khong hop le");
	}
	return 0;
}
