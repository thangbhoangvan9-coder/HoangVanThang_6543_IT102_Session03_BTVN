#include <stdio.h>

int main() {
    int n;
    double A;

    printf("Nhap so nguyen duong n > 1: ");
    scanf("%d", &n);

    if (n <= 1) {
    printf("n phai lon hon 1!\n");
   
    }

    A = 1.0 / ((n - 1) * n) 
    + 1.0 / (n * (n + 1)) 
    + 1.0 / ((n + 1) * (n + 2));

    printf("Gia tri cua A = %.6lf\n", A);

   
}