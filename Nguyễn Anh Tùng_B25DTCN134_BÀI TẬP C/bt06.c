#include <stdio.h>

int main() {
    float so, tong = 0;
    int dem = 0;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &so);

        if (so == 0) { 
            break;
        }

        tong += so; 
        dem++;     
    }

    if (dem > 0) {
        printf("Tong: %.0f\n", tong);
        printf("Trung binh: %.1f\n", tong / dem);
    } else {
        printf("Khong co so nao duoc nhap!\n");
    }

    return 0;
}
