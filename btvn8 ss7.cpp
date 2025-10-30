#include <stdio.h>

int main() {
    long n;
    int x, dem = 0;
    long temp;

    printf("Nhap so nguyen n: ");
    scanf("%ld", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    // Luu l?i giá tr? ban d?u c?a n
    temp = n;

    // N?u n âm thì d?i sang duong
    if (temp < 0) temp = -temp;

    // Tru?ng h?p d?c bi?t: n = 0
    if (temp == 0 && x == 0) {
        dem = 1;
    } else {
        // Duy?t t?ng ch? s? c?a n
        while (temp > 0) {
            int du = temp % 10;
            if (du == x)
                dem++;
            temp /= 10;
        }
    }

    printf("Chu so %d xuat hien %d lan trong so %ld.\n", x, dem, n);

    return 0;
}

