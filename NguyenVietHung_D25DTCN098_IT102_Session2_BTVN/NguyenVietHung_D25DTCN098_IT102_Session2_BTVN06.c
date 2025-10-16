#include<stdio.h>

int main() {
    int a = 4, b = 5, c = 2, d = 1; // khai bao 4 bien so nguyen
    int A; // bien ket qua
    
    A = a * b - 2 * c + 3 * (a-d);

    printf("A = %d\n", A);

    return 0 ;
  }