#include <stdio.h>
int main() {
    int metKhoi;
    float tien = 0;
    printf("Nhap so met khoi nuoc: ");
    scanf("%d", &metKhoi);
    if (metKhoi < 0) printf("So met khoi khong hop le!");
    else {
        if (metKhoi <= 10)
            tien = metKhoi * 6000;
        else if (metKhoi <= 20)
            tien = 10 * 6000 + (metKhoi - 10) * 7000;
        else if (metKhoi <= 30)
            tien = 10 * 6000 + 10 * 7000 + (metKhoi - 20) * 8500;
        else
            tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (metKhoi - 30) * 10000;
        printf("So tien phai tra: %.0f VND", tien);
    }
    return 0;
}

