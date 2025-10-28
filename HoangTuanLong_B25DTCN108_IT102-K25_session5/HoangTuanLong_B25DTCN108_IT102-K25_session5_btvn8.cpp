#include<stdio.h>

int main(){
	float WaterConsumed,TotalBill;
	const float PRICE_LEVEL_1=6000,PRICE_LEVEL_2=7000,PRICE_LEVEL_3=8500,PRICE_LEVEL_4=10000;
	
	printf("Nhap so luong nuoc tieu thu trong thang: ");
	scanf("%f",&WaterConsumed);
	
	if(WaterConsumed <=10){
		TotalBill = WaterConsumed * PRICE_LEVEL_1;
	}else if(WaterConsumed <=20){
		TotalBill = 10 * PRICE_LEVEL_1 + (WaterConsumed - 10) * PRICE_LEVEL_2;
	}else if(WaterConsumed <=30){
		TotalBill = 10 * PRICE_LEVEL_1 + 10 * PRICE_LEVEL_2 + (WaterConsumed - 20) * PRICE_LEVEL_3;
	}else{
		TotalBill = 10 * PRICE_LEVEL_1 + 10 * PRICE_LEVEL_2 + 10 * PRICE_LEVEL_3 + (WaterConsumed - 30) * PRICE_LEVEL_4;
	}
	printf("Gia tien dien thang nay cua ban la: %.f vnd\n",TotalBill);
	return 0;
}
