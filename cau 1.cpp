#include <stdio.h>

int tinhGiaiThua(int n) {
    int gt = 1;
    for (int i = 1; i <= n; i++) {
        gt *= i;
    }
    return gt;
}

int main() {
    int n;
    printf("Nhap n (0 <= n <= 12): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong tinh duoc giai thua cho so am!\n");
    } else {
        printf("%d! = %d\n", n, tinhGiaiThua(n));
    }

    return 0;
}
