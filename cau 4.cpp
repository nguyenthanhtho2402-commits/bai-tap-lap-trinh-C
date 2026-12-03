#include <stdio.h>
int timMax(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main() {
    int a, b;
    printf("Nhap 2 so nguyen a va b: ");
    scanf("%d %d", &a, &b);

    printf("So lon nhat la: %d\n", timMax(a, b));

    return 0;
}
