#include <stdio.h>
int main() {
    float a, b, ket_qua;
    char toan_tu;

    printf("Nhap hai so thuc a, b: ");
    scanf("%f %f", &a, &b);

    printf("Nhap toan tu (+, -): ");
    scanf(" %c", &toan_tu);  

    switch (toan_tu) {
        case '+':
            ket_qua = a + b;
            printf("%.2f + %.2f = %.2f\n", a, b, ket_qua);
            break;
        case '-':
            ket_qua = a - b;
            printf("%.2f - %.2f = %.2f\n", a, b, ket_qua);
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
    }

    return 0;
}

