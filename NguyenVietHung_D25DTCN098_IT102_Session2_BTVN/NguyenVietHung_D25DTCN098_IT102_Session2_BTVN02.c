#include <stdio.h>

int main() {
    int a = 3;     // khai bao va khoi tao bien so nguyen thu nhat
    int b = 6;    // khai bao va khoi tao bien so nguyen thu hai
    int sum;       // bien de luu tong cua hai so

    sum = a + b;   // tinh tong hai bien a va b

    // in ket qua ra man hinh
    printf("Tong cua %d va %d la: %d\n", a, b, sum);

    return 0;
}
