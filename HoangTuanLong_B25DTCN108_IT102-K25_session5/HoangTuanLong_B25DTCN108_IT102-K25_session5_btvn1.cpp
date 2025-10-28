#include<stdio.h>

int main() {
	int a;
	int b;
	
	printf("Moi ban nhap so a: ");
	scanf("%d",&a);
	printf("Moi ban nhap so b: ");
	scanf("%d",&b);
	
	if(a==b){
		printf("Hai so bang nhau",a);
	}else if(b>a){
		printf("So lon hon la %d",b);
	}else{
		printf("So lon hon la %d",a);
	}
	return 0;
}
