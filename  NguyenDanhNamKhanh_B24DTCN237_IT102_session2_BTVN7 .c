//
// Created by NAM KHANH on 17/10/2025.
//

#include <stdio.h>
int main() {
    int number = 12345;
    int sum_of_digits;
    int hangchucnghin, hangnghin , hangtram, hangchuc, hangdonvi;
    int remaining = number / 10;
    hangnghin = remaining % 10;
    remaining = remaining / 10;
    hangtram = remaining % 10;
    remaining = remaining / 10;
    hangchuc= remaining % 10;
    remaining = remaining / 10;
    hangdonvi = remaining % 10;
    sum_of_digits = hangchucnghin + hangnghin + hangtram + hangchuc+ hangdonvi;
    printf("So ban dau: %d\n", number);
    printf("-----------------------------------\n");
    printf("Cac chu so da tach duoc:\n");
    printf("Chu so hang chuc nghin (1): %d\n", hangchucnghin);
    printf("Chu so hang nghin (2): %d\n", hangnghin);
    printf("Chu so hang tram (3): %d\n", hangtram);
    printf("Chu so hang chuc (4): %d\n", hangchuc);
    printf("Chu so hang don vi (5): %d\n", hangdonvi);
    printf("-----------------------------------\n");
    printf("Tong cac chu so (%d + %d + %d + %d + %d) la: %d\n",
           hangchucnghin, hangnghin , hangtram, hangchuc, hangdonvi, sum_of_digits);
    return 0;
}