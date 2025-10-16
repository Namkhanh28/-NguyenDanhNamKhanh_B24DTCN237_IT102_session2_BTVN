//
// Created by NAM KHANH on 17/10/2025.
//
#include <stdio.h>
int main() {
    int chieu_dai = 15;
    int chieu_rong = 8;
    int dien_tich;
    int chu_vi;
    dien_tich = chieu_dai * chieu_rong;
    chu_vi = 2 * (chieu_dai + chieu_rong);
    printf("Hinh chu nhat co chieu dai = %d va chieu rong = %d\n", chieu_dai, chieu_rong);
    printf("----------------------------------------\n");
    printf("Dien tich hinh chu nhat la: %d\n", dien_tich);
    printf("Chu vi hinh chu nhat la: %d\n", chu_vi);
    return 0;
}