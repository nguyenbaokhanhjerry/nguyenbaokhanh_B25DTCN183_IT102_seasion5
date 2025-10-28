#include <stdio.h>
int main() {
    int tuoi;
    float tien, gia = 20000;
    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) printf("Tuoi khong hop le");
    else {
        tien = (tuoi < 6) ? 0 :
               (tuoi <= 18) ? gia * 0.5 :
               (tuoi <= 60) ? gia :
                              gia * 0.7;
        printf("So tien ve: %.0f VND", tien);
    }
    return 0;
}

