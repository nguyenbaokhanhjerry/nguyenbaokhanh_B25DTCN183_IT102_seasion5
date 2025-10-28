#include <stdio.h>

int main() {
    float a, b, ketQua;
    char op;

    printf("Nhap a, b: ");
    scanf("%f %f", &a, &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op) {
        case '+': ketQua = a + b; printf("Ket qua: %.2f", ketQua); break;
        case '-': ketQua = a - b; printf("Ket qua: %.2f", ketQua); break;
        case '*': ketQua = a * b; printf("Ket qua: %.2f", ketQua); break;
        case '/':
            if (b == 0) printf("Loi: Khong the chia cho 0");
            else { ketQua = a / b; printf("Ket qua: %.2f", ketQua); }
            break;
        default:
            printf("Loi: Toan tu khong hop le");
    }
    return 0;
}

