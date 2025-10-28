#include<stdio.h>

int main(){
	//1.Khai bao cac bien
	float electricityUsage,electricityConsumption, additionFee,totalBill;
	int consumerType;
	const float ADDITION_FEE_FAMILY = 0.05,ADDITION_FEE_BUSINESS = 0.1, ADDITION_FEE_PRODUCTION=0.08;
	const float PRICE_LEVEL_1 = 1500,PRICE_LEVEL_2 = 2000,PRICE_LEVEL_3 = 2500,PRICE_LEVEL_4=3000;
	//2.Nhap du lieu
	printf("Nhap vao so dien tieu thu trong thang: ");
	scanf("%f",&electricityUsage);
	printf("Nhap vao loai ho tieu thu: ");
	scanf("%d",&consumerType);
	//3.Tinh toan
	//--3.1 Tinh tien dien tieu thu
	if(electricityUsage<=50){
		electricityConsumption = electricityUsage * PRICE_LEVEL_1;
	}else if(electricityConsumption<=100){
		electricityConsumption = 50 * PRICE_LEVEL_1 + (electricityUsage - 50)*PRICE_LEVEL_2;
	}else if(electricityConsumption<=200){
		electricityConsumption = 50 * PRICE_LEVEL_1 * PRICE_LEVEL_2 + (electricityUsage - 100) * PRICE_LEVEL_3;
	}else{
		electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + 100 * PRICE_LEVEL_3 + (electricityUsage - 200) * PRICE_LEVEL_4;
	}
	//--3.2 Tinh thu phi
	switch(consumerType){
		case 1:
			additionFee=electricityConsumption * ADDITION_FEE_FAMILY;
			break;
		case 2:
			additionFee=electricityConsumption * ADDITION_FEE_BUSINESS;
			break;
		case 3:
			additionFee=electricityConsumption * ADDITION_FEE_PRODUCTION;
			break;
	}
	//--3.3 Tinh tong tien thanh toan
	totalBill = electricityConsumption + additionFee;
	//4.In tai lieu
	printf("Tong tien thanh toan trong thang la: %.f vnd \n",totalBill);
	return 0;	
}
