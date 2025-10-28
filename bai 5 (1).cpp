#include<stdio.h>
int main(){
	int tuoi;
	float giavemacdinh=20000,giave,sotienve;
	printf(" Nhap vao tuoi cua hanh khach la: ");
	scanf("%d", &tuoi);
	if(tuoi<0 || tuoi>100){
		printf("thong bao loi\n");
		return 0;
	}
	if(tuoi<6){
		giave=0;
	}else if(tuoi>=6&&tuoi<=18){
		giave=0.5;
	}else if(tuoi>=19&&tuoi<60){
		giave=1;
	}else{
		giave=0.7;
	}
	sotienve=giavemacdinh*giave;
	printf("so tien ve xe buyt la: %.f VND\n", sotienve);
	
}
