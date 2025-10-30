#include <stdio.h>

int main() {
    int n, m, dao = 0, du;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    m = n; // Luu l?i giá tr? ban d?u

    while (m > 0) {
        du = m % 10;         // L?y ch? s? cu?i
        dao = dao * 10 + du; // Ghép vào s? d?o
        m = m / 10;          // B? ch? s? cu?i
    }

    if (dao == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}
