#include <stdio.h>
int main(){
	float luong; 
	float he_so_luong;
	int so_ngay_cong, chuc_vu; 
	float phu_cap_nhan_vien = 500000, phu_cap_quan_ly = 2000000, phu_cap_to_truong = 1000000;
	float thuong; 
	
	printf("he so luong: ");
	scanf("%f",&he_so_luong);
	printf("so ngay cong: ");
	scanf("%d",&so_ngay_cong);
	printf("chuc vu (1-3): ");
	scanf("%d",&chuc_vu);
	
	if (so_ngay_cong>26){
		thuong = 200000; 
	}else {
		thuong = 0; 
	} 
	if(chuc_vu = 1){
		luong =  so_ngay_cong * 160000 * he_so_luong + phu_cap_nhan_vien + thuong; 
	} else if(chuc_vu = 2){
		luong =  so_ngay_cong * 160000 * he_so_luong + phu_cap_to_truong + thuong; 
	} else {
		luong =  so_ngay_cong * 160000 * he_so_luong + phu_cap_quan_ly + thuong; 
	} 
	printf("luong = %.1f",luong);
	
	return 0; 
} 
