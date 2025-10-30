#include <stdio.h>
#include <math.h>

// Hàm ki?m tra s? nguyên t?
int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; // Không ph?i s? nguyên t?
    }
    return 1; // Là s? nguyên t?
}

int main() {
    int a, b;

    printf("Nhap hai so nguyen a va b: ");
    scanf("%d %d", &a, &b);

    // Ð?m b?o a <= b
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    int found = 0; // Bi?n dánh d?u có s? nguyên t? nào hay không
    for (int i = a; i <= b; i++) {
        if (laNguyenTo(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found)
        printf("Khong co so nguyen to nao trong khoang nay.");

    printf("\n");
    return 0;
}

