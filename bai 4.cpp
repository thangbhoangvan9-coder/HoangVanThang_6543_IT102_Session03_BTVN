#include <stdio.h>

int main(){
	float diemtoan, diemanh, diemvan, diemtrungbinh, tongdiem;
	
	printf("nhap diem toan: ");
	scanf("%f", &diemtoan);
	
	printf("nhap diem anh: ");
	scanf("%f", &diemanh);
	
	printf("nhap diem van: ");
	scanf("%f", &diemvan);
	
	tongdiem = diemtoan + diemvan + diemanh;
	diemtrungbinh = (diemtoan + diemvan + diemanh) / 3;
	
	printf("tong diem 3 mon la: %.2f\n", tongdiem);
	printf("diem trung binh 3 mon la: %.2f\n", diemtrungbinh);
	 
	
	
	
	
}