//
// Created by NAM KHANH on 17/10/2025.
//
#include <stdio.h>

int main() {
    int so_thu_nhat = 25;
    int so_thu_hai = 5;
    int tong;
    int hieu;
    int tich;
    int thuong_nguyen;
    tong = so_thu_nhat + so_thu_hai;
    hieu = so_thu_nhat - so_thu_hai;
    tich = so_thu_nhat * so_thu_hai;
    thuong_nguyen = so_thu_nhat / so_thu_hai;
    printf("So thu nhat: %d\n", so_thu_nhat);
    printf("So thu hai: %d\n", so_thu_hai);
    printf("Tong: %d + %d = %d\n", so_thu_nhat, so_thu_hai, tong);
    printf("Hieu: %d - %d = %d\n", so_thu_nhat, so_thu_hai, hieu);
    printf("Tich: %d * %d = %d\n", so_thu_nhat, so_thu_hai, tich);
    printf("Thuong (phan nguyen): %d / %d = %d\n", so_thu_nhat, so_thu_hai, thuong_nguyen);
    return 0;
}