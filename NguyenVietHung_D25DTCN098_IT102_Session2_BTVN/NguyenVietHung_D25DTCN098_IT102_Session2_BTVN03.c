#include<stdio.h>

int main() {
    int a = 9;     // khai bao va khoi tao so nguyen thu nhat
    int b = 3;     // khai bao va khoi tao so nguyen thu hai

      int tong, hieu, tich, thuong;  // khai bao cac bien de luu ket qua

    // thuc hien cac phep tinh
    tong = a + b; // phep cong
    hieu = a - b; // phep tru
    tich = a * b; // phep nhan
    thuong = a / b; // phep chia 
    // in ket qua ra man hinh 
     printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %d\n", thuong);

    return 0;
}