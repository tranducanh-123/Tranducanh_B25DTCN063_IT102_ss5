#include<stdio.h>
int main(){
	int a;
	float tongsotien,dongia;
	printf("so met khoi tieu thu trong thang la: ");
	scanf("%d", &a);
	if(a<0){
		printf("thong bao loi");
		return 0;
	}
	if(a>0&&a<=10){
		tongsotien=a*6000;
	}else if(a>=11&&a<=20){
		tongsotien=10*6000+(a-10)*7000;
	}else if(a>=21&&a<30){
		tongsotien=10*6000+10*7000+(a-20)*8500;
	}else{
		tongsotien=10*6000+10*7000+10*8500+(a-30)*10000;
	}
	printf("tong so tien tra la: %f VND\n", tongsotien);
}
