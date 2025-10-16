//
// Created by NAM KHANH on 17/10/2025.
//
#include <stdio.h>

int main() {
    int so_nguyen_1 = 10;
    int so_nguyen_2 = 7;
    float so_thuc_3 = 5.75;
    float tong_so_thuc = so_nguyen_1 + so_nguyen_2 + so_thuc_3;
    int tong_phan_nguyen = so_nguyen_1 + so_nguyen_2 + (int)so_thuc_3;
    printf("Tong cua ca 3 so (kieu float): %.2f\n", tong_so_thuc);
    printf("Tong phan nguyen cua 3 so (kieu int): %d\n", tong_phan_nguyen);
    printf(" (Vi: 10 + 7 + 5 = 22)\n");
    return 0;
}