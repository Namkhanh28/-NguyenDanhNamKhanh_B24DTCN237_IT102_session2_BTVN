#include <stdio.h>
int main() {
    // Khai bao va khoi tao cac bien so nguyen
    // short: so nguyen nho, thuong la 2 byte
    short so_nguyen_nho = 10; 
    // int: so nguyen tieu chuan, thuong la 4 byte
    int so_nguyen_tieu_chuan = 12345;
    // long: so nguyen lon hon, thuong la 4 hoac 8 byte
    long so_nguyen_lon = 987654321L;
    // long long: so nguyen rat lon, thuong la 8 byte
    long long so_nguyen_rat_lon = 123456789012345LL;
    // Khai bao va khoi tao cac bien so nguyen khong dau (unsigned)
    // unsigned short: so nguyen nho khong am (tu 0 tro len)
    unsigned short so_nguyen_nho_khong_dau = 50000;
    // unsigned int: so nguyen tieu chuan khong am
    unsigned int so_nguyen_khong_dau = 4000000000U;
    // unsigned long: so nguyen lon khong am
    unsigned long so_nguyen_lon_khong_dau = 3000000000UL;
    // unsigned long long: so nguyen rat lon khong am
    unsigned long long so_nguyen_rat_lon_khong_dau = 18000000000000000000ULL;
    // Khai bao va khoi tao bien ky tu
    // char: ky tu, hoac so nguyen rat nho, thuong la 1 byte
    char ky_tu_a = 'A';
    // In gia tri 
    printf("short: %hd\n", so_nguyen_nho);
    printf("int: %d\n", so_nguyen_tieu_chuan);
    printf("long: %ld\n", so_nguyen_lon);
    printf("long long: %lld\n", so_nguyen_rat_lon);
    printf("unsigned short: %hu\n", so_nguyen_nho_khong_dau);
    printf("unsigned int: %u\n", so_nguyen_khong_dau);
    printf("unsigned long: %lu\n", so_nguyen_lon_khong_dau);
    printf("unsigned long long: %llu\n", so_nguyen_rat_lon_khong_dau);
    printf("char: %c (ma ASCII la %d)\n", ky_tu_a, ky_tu_a);
    return 0;
}
