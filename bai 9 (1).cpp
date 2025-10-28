#include <stdio.h>
int main(){
	float hesoluong;
	int ngaycong,chucvu,thuong,luong,phucap;
	printf("(1) nhan vien \n");
	printf("(2) to truong \n");
	printf("(3) quan ly \n");
	printf(" chon chuc vu la: ");
	scanf("%d", &chucvu);
	switch(chucvu){
		case 1:
			phucap = 500000;
			break;
		case 2:
			phucap = 1000000;
			break;
		case 3:
			phucap = 2000000;
			break;
		default:
			printf("chuc vu khong hop le\n");
			
	}
	printf("nhap so ngay cong: ");
	scanf("%d", &ngaycong );
	if(ngaycong>26){
		thuong=(ngaycong-26)*200000;
		}else if (ngaycong<=26){
			thuong=0;
		}
	printf("nhap he so luong: ");
	scanf("%f", &hesoluong);
	
	luong = ngaycong * 160000 * hesoluong + phucap + thuong;
	printf("He so luong: %.2f\n", hesoluong);
    printf("So ngay cong: %d\n", ngaycong);
    printf("Phu cap: %d VND\n", phucap);
    printf("Thuong: %d VND\n", thuong);
    printf("Luong thang: %.2d VND\n", luong);

	
	

}
