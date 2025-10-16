#include <stdio.h>
#include <math.h> // Can thiet cho ham pow() va sqrt()
int main() {
    int a = 4;
    int b = 3;
    int c = 1;
    double A;
    A = pow(a, 3) + pow(b, 2) + (2 * c) + sqrt(a + b - c);
    printf("Gia tri cac bien: a=%d, b=%d, c=%d\n", a, b, c);
    printf("----------------------------------------------------\n");
    printf("Bieu thuc: A = a^3 + b^2 + 2c + sqrt(a + b - c)\n");
    printf("Ket qua: A = %.2lf\n", A); // In ket qua voi 2 chu so thap phan
    return 0;
}