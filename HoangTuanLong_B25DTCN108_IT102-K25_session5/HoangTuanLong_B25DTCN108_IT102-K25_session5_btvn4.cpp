#include<stdio.h>

int main(){
	float income,tax_rate, tax;
	
	printf("Yeu cau nguoi dung nhap muc thu nhap 1 thang: ");
	scanf("%f",&income);
	
	if(income<=5){
		tax_rate = 5;
	}else if(income<=10){
		tax_rate = 10;
	}else{
		tax_rate = 15;
	}
	tax = income *(tax_rate/100);
	
	printf("So tien thue thu nhap phai dong la: %.2f\n",tax);
	return 0;
}	
