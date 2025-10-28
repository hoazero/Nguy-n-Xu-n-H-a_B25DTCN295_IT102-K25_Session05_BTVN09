#include<stdio.h>
int main(){
	float salary_coefficient;   // he so luong
	printf("Nhap he so luong \n");
	scanf("%f", &salary_coefficient);
	
	int working_days;           // so ngay cong trong thang
	printf("Nhap so ngay cong trong thang \n");
	scanf("%d", &working_days);
	
	int chucVu;
	printf("Nhap chuc vu cua ban (1: Nhan vien, 2: To truong, 3: Quan ly)\n");
	scanf(" %d", &chucVu);
	int allowance;            // phu cap (VND)
	float salary;               // luong thuc te
	float bonus;                // thuong them
	
	if(working_days < 1 || working_days > 31){
		printf("Ngay cong khong hop le!!! \n");
		return 0;
	}
	
	if(working_days > 26){
		bonus = (working_days - 26) * 200000;
	}else{
		bonus = 0;
	}
	
	switch (chucVu) {
		case 1:
			allowance = 500000;
			break;
		case 2:
			allowance = 1000000;
			break;
		case 3:
			allowance = 2000000;
			break;
		default:
			printf("Chuc vu khong hop le!!! \n");
	}
	
	salary = working_days * 160000 * salary_coefficient + allowance + bonus;
	printf("Luong cua ban la %.0f \n", salary);
	
	return 0;
}
