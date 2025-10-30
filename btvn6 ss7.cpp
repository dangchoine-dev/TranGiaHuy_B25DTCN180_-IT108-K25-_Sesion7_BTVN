#include <stdio.h>

int main() {
    int n, dao = 0, du, temp;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    temp = n; // Luu l?i giá tr? ban d?u

    // N?u là s? âm, d?i t?m sang duong d? x? lý
    int am = 0;
    if (temp < 0) {
        am = 1;
        temp = -temp;
    }

    // Tính s? d?o ngu?c
    while (temp > 0) {
        du = temp % 10;
        dao = dao * 10 + du;
        temp /= 10;
    }

    // N?u s? ban d?u âm ? d?o ngu?c cung âm
    if (am) dao = -dao;

    printf("So dao nguoc cua %d la %d\n", n, dao);

    return 0;
}

