#include <stdio.h>
int main(){
	float so_dien_tieu_thu,phu_phi,hoa_don,dien_su_dung; 
	int loai_tieu_dung;
	float phu_phi_gia_dinh = 0.05, phu_phi_kinh_doanh = 0.1, phu_phi_san_xuat = 0.08;
	float gia_bac_1 = 1500, gia_bac_2 = 2000, gia_bac_3 = 2500, gia_bac_4 = 3000;
	
	printf("nhap so dien tieu thu: ");
	scanf("%f",&so_dien_tieu_thu);
	printf("loai ho tieu dung: ");
	scanf("%d",&loai_tieu_dung);
	
	if (so_dien_tieu_thu<=50){
		dien_su_dung = so_dien_tieu_thu * gia_bac_1;
	}else if (so_dien_tieu_thu<=100){
		dien_su_dung =  gia_bac_1 * 50 + (so_dien_tieu_thu - 50 )* gia_bac_2;
	}else if (so_dien_tieu_thu<=200){
		dien_su_dung = gia_bac_1 * 50 +gia_bac_2 * 50 + (so_dien_tieu_thu-100)*gia_bac_3;
	}else {
		dien_su_dung = gia_bac_1 * 50 +gia_bac_2 * 50 + 100*gia_bac_3 + (so_dien_tieu_thu-200)*gia_bac_4;
	}
	switch(loai_tieu_dung){
		case 1:
			phu_phi = dien_su_dung * phu_phi_gia_dinh;
			break;
		case 2:
			phu_phi = dien_su_dung * phu_phi_kinh_doanh;
			break;
		default:
			phu_phi = dien_su_dung * phu_phi_san_xuat;
			 
	}
	hoa_don = dien_su_dung + phu_phi;
	printf("tong tien thanh toan la: %.1f",hoa_don);
	
	return 0;
	
	
	
	  
}
