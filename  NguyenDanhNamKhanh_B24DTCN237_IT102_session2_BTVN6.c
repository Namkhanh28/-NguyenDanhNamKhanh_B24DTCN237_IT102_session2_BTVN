//
// Created by NAM KHANH on 17/10/2025.
//
#include <stdio.h>
int main() {
    int a = 10;
    int b = 5;
    int c = 2;
    int d = 1;
    int BETA;
    BETA = (a * b) - (2 * c) + (3 * (a - d));
    printf("a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
    printf("----------------------------------------\n");
    printf("Tinh bieu thuc A = a * b - 2c + 3(a - d)\n");
    printf("Ket qua tinh toan A = %d\n",BETA);
    return 0;
}