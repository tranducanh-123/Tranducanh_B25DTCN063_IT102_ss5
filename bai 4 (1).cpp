#include<stdio.h>
int main(){
	int thunhap;
	float thuaphaidong,thuesuat;
	printf("nhap muc thu nhap 1 thang la = ");
	scanf("%d", &thunhap);
	if(thunhap<=5000000){
		thuesuat=0.05;
	}else if(thunhap>5000000 && thunhap<=10000000){
		thuesuat=0.1;
	}else{
		thuesuat=0.15;
	}
	thuaphaidong=thunhap*thuesuat;
	printf("so tien thue phai dong la %.2f \n", thuaphaidong);
}
