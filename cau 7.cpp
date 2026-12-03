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

double tinhTong(double x) {
    double Tong = x; 
    int dau = 1;   

    for (int i = 3; i <= 21; i += 2) {
        Tong += dau * (tinhMu(x, i) / tinhGiaiThua(i - 1));
        dau = -dau; 
    }
    return Tong;
}

int main() {
    double x;
    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Tong = %lf\n", tinhTong(x));

    return 0;
}
