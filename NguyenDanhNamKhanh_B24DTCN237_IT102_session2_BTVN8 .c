//
// Created by NAM KHANH on 17/10/2025.
//
#include <stdio.h>
int main() {
    int number = 12345;
    int result = 0;
    int temp = number;
    int d5, d4, d3, d2, d1;
    d5 = temp % 10;
    temp = temp / 10;
    d4 = temp % 10;
    temp = temp / 10;
    d3 = temp % 10;
    temp = temp / 10;
    d2 = temp % 10;
    temp = temp / 10;
    d1 = temp % 10;
    result = (long long)d5 * 10000 + (long long)d4 * 1000 +(long long)d3 * 100 +(long long)d2 * 10 +(long long)d1 * 1;
    printf("So ban dau: %d\n", number);
    printf("----------------------------------------\n");
    printf("Gia tri dao nguoc (result) la: %lld\n", result);
    return 0;
}