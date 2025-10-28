#include <stdio.h>

int main() {
    int tuoi;
    float gia_ve = 20000;   
    float tien_tra;         

    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
        return 0; 
    }

    if (tuoi < 6) {
        tien_tra = 0;
    } else if (tuoi <= 18) {
        tien_tra = gia_ve * 0.5;
    } else if (tuoi <= 60) {
        tien_tra = gia_ve; 
    } else {
        tien_tra = gia_ve * 0.7; 
    }

    printf("So tien ve: %.0f VND\n", tien_tra);

    return 0;
}

