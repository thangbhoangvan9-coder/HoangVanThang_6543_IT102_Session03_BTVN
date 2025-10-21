#include <stdio.h>

int main() {
    float day, chieuCao, dienTich;

    
    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    printf("Nhap chieu cao: ");
    scanf("%f", &chieuCao);

   
    dienTich = 0.5 * day * chieuCao;

   
    printf("Dien tich tam giac la: %.2f\n", dienTich);

    return 0;
}

