#include <stdio.h>

int main() {
    int m, n;
    printf("Nhap chieu dai (so dong) m: ");
    scanf("%d", &m);
    printf("Nhap chieu rong (so cot) n: ");
    scanf("%d", &n);

    // In hình ch? nh?t m dòng, n c?t
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("* ");
        }
        printf("\n"); // Xu?ng dòng sau m?i hàng
    }

    return 0;
}
