#include<stdio.h>

int main() {
    int a = 6; // bien so nguyen thu nhat
    int b = 9; // bien so nguyen thu hai
    float c = 2.5; // bien so thuc

    float tong_float; // bien luu tong thuc
    int tong_int; // bien luu tong phan nguyen 

    // tinh tong cua ca 3 so(ket qua co phan thap phan)
    tong_float = a + b + c;

    // tinh tong phan nguyen cua 3 so (bo qua phan thap phan cua c)
    tong_int = a + b + (int)c; // ep kieu c sang int de lay phan nguyen 

    // in ket qua 
    printf("Tong (kieu float) = %.2f\n, tong_float");
    printf("Tong phan nguyen (kieu int) = %d\n", tong_int);

    return 0;
}