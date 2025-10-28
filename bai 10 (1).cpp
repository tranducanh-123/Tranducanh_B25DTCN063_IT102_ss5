#include<stdio.h>
int main(){
	int luachon, sodien; 
	float phuphi,tongtiendien,tienbacthang;
	printf("1: Ho gia dinh \n");
	printf("2: Ho kinh doanh \n");
	printf("3: Ho san xuat\n");
	printf("chon lua chon la: ");
	scanf("%d", &luachon);
	
	printf("so dien da dung la: ");
	scanf("%d", &sodien);
	if(sodien>0&&sodien<=50){
		tienbacthang=sodien*1500;
	}else if(sodien>=51&&sodien<=100){
		tienbacthang=50*1500+(sodien-50)*2000;
	}else if(sodien>=101&&sodien<=200){
		tienbacthang=50*1500+50*2000+(sodien-100)*2500;
	}else 
		tienbacthang=50*1500+50*2000+100*2500+(sodien-200)*3000;
	
	
		
		
	switch(luachon){
		case 1:
			phuphi=0.05;
			break;
		case 2:
			phuphi=0.1;
			break;
		case 3:
			phuphi=0.08;
			break;
		default:
			printf("lua chon khong hop le");
			
		printf("tien phu phi là: %.2f VND\n", phuphi);
	}
	
	tongtiendien=tienbacthang+tienbacthang*phuphi;
	printf("======= KET QUA ======= \n");
	printf("so tien phai tra là : %.f VND\n", tongtiendien);
	printf("so dien tieu thu là: %d kWh\n", sodien);
	printf("tien theo bac thang la: %.2f VND\n", tienbacthang);
	printf("tien phu phi là: %.2f VND\n", phuphi);
		
	
	
	
	
}
