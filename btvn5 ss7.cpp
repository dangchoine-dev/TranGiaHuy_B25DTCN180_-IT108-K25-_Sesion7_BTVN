#include <stdio.h>
#include <math.h>

int main() {
    int n, m, soChuSo = 0;
    int du;
    double tong = 0;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    m = n;

    // Ð?m s? ch? s? c?a n
    while (m > 0) {
        soChuSo++;
        m /= 10;
    }

    m = n;

    // Tính t?ng các luy th?a b?c soChuSo c?a t?ng ch? s?
    while (m > 0) {
        du = m % 10;
        tong += pow(du, soChuSo);
        m /= 10;
    }

    if ((int)tong == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}

