#include <stdio.h>

double tinhSoMu(int x, int y) {
    double kq = 1;
    for (int i = 1; i <= y; i++) {
        kq *= x;
    }
    return kq;
}
double tinhTong(int n) {
    double S = 0;
    for (int i = 1; i <= n; i++) {
        S += tinhSoMu(i, i);
    }
    return S;
}

int main() {
    int n;
    printf("Nhap n (n >= 1): ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Vui long nhap so nguyen duong!\n");
    } else {
        printf("Tong S = %.0lf\n", tinhTong(n));
    }

    return 0;
}
