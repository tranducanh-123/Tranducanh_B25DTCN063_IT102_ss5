#include<stdio.h>
int main(){
	float a;
	printf("nhap diem trung binh (0-10) la = ");
	scanf("%f", &a);
	if(a>= 8){
		printf("hoc luc gioi");
	}else if(a>=6.5){
		printf("Hoc luc kha");
	}else if(a>=5){
		printf("Hoc luc trung binh");
	}else{
		printf("Hoc luc yeu");
	}
	
}
