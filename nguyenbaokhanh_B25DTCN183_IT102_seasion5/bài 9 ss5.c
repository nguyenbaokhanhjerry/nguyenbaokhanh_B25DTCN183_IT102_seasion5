#include <stdio.h>
int main() {
    float hesoluong;
    int ngaycong, chucvu;
    long phuCap[] = {0, 500000, 1000000, 2000000}, thuong = 0;
    printf("Nhap he so luong, ngay cong, chuc vu (1-3): ");
    scanf("%f%d%d", &hesoluong, &ngaycong, &chucvu);
    if (chucvu < 1 || chucvu > 3) return printf("Chuc vu khong hop le!");
    if (ngaycong > 26) thuong = (ngaycong - 26) * 200000;
    printf("Luong = %.0f VND\n", ngaycong * 160000 * hesoluong + phuCap[chucvu] + thuong);
    return 0;
}

