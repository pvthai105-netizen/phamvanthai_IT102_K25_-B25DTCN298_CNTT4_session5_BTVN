#include <stdio.h>
int main(){
	float diem;
	
	
	printf("Nhap Diem:");
	scanf("%f",&diem);
	
	if(diem>=8 ){
		printf("hoc luc gioi !!! "); 
	} else if(diem>=6.5){
		printf("hoc luc kha !!! "); 
	} else if (diem>=5){
		printf("hoc luc trung binh !!! "); 
	} else {
		printf("hoc luc yeu !!! "); 
	} 
	
} 
