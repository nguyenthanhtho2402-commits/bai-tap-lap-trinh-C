#include <stdio.h>

int tinhTong(int n) {
    int s = 0;
    int i;
    for (i = 1; i <= n; i++) {
        s += i;
    }
    return s;
}

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Vui long nhap n > 0!\n");
    } else {
        printf("Tong S = 1 + 2 + ... + %d la: %d\n", n, tinhTong(n));
    }

    return 0;
}
