#include <stdio.h>
int main() {
    int muc_thu_nhap;
    float thue;
    printf("Nhap muc thu nhap: ");
    scanf("%d", &muc_thu_nhap);
    if (muc_thu_nhap <= 5000000) {
        thue = muc_thu_nhap * 0.05;  // 5%
    } else if (muc_thu_nhap <= 10000000) {
        thue = muc_thu_nhap * 0.10;  // 10%
    } else {
        thue = muc_thu_nhap * 0.15;  // 15%
    }

    printf("Thue thu nhap phai dong: %.2f VND\n", thue);

    return 0;
}

