#include<stdio.h>

int main(){
	int age;
	int ticket=20000;
	int price;
	
	printf("Moi ban nhap tuoi: ");
	scanf("%d",&age);
	
	if(age<6){
		printf("Mien phi",ticket * 0);
	}else if(age<18){
		printf("So tien ve la %d",ticket * 0.5);
	}else if(age<60){
		printf("So tien ve la %d",ticket);
	}else if(age>60){
		printf("So tien ve la %d",ticket * 0.7);
	}else{
		printf("Tuoi khong hop le");
	}
	return 0;
}
