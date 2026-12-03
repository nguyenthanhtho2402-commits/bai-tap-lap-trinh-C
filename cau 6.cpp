#include <stdio.h>

double tinhMu(double x, int y) {
    double kq = 1;
    for (int i = 1; i <= y; i++) {
        kq *= x;
    }
    return kq;
}

double tinhGiaiThua(int n) {
    double gt = 1;
    for (int i = 1; i <= n; i++) {
        gt *= i;
    }
    return gt;
}
double tinhSin(double x) {
    double S = 0;
    int dau = 1; // Dùng ð? ðan d?u +, -
    
    for (int i = 1; i <= 21; i += 2) {
        S += dau * (tinhMu(x, i) / tinhGiaiThua(i));
        dau = -dau; // Ð?i d?u cho s? h?ng ti?p theo
    }
    return S;
}

int main() {
    double x;
    printf("Nhap x (radian): ");
    scanf("%lf", &x);
    printf("Sin(%.2lf) = %lf\n", x, tinhSin(x));

    return 0;
}
