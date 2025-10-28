#include<stdio.h>

int main(){
	float average;
	printf("Moi ban nhap diem trung binh: ");
	scanf("%f",&average);
	if(average>=8){
		printf("Hoc luc gioi",average);
	}else if(average>=6.5){
		printf("Hoc luc kha",average);
	}else if(average>=5){
		printf("Hoc luc trung binh",average);
	}else{
		printf("Hoc luc yeu",average);
	}
	return 0;
}
