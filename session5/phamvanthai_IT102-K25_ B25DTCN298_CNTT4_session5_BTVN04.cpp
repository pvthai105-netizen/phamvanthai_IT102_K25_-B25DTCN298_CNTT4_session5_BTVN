#include <stdio.h>

int main() {
    float thu_nhap;   
    float thue;       
    float thue_suat;  

    printf("So Tien : ");
    scanf("%f", &thu_nhap);

    if (thu_nhap < 0) {
        printf("Thu nhap khong hop le!\n");
        return 0;
    }

    
    if (thu_nhap <= 5) {
        thue_suat = 5;
    } else if (thu_nhap <= 10) {
        thue_suat = 10;
    } else {
        thue_suat = 15;
    }

    thue = thu_nhap * thue_suat / 100;

    printf("Thue thu nhap phai dong : %.2f\n", thue);

    return 0;
}

