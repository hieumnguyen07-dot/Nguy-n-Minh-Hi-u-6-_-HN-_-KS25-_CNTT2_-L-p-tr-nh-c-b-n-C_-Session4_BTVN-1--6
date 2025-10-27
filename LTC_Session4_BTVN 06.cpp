#include <stdio.h>

int main() {
    int chisocu, chisomoi, sodien, dongia, thanhtien;

    printf("Nhap chi so dien cu: ");
    scanf("%d", &chisocu);

    printf("Nhap chi so dien moi: ");
    scanf("%d", &chisomoi);

    sodien = chisomoi - chisocu;

    if (sodien < 0) {
        printf("Chi so nhap KHONG hop le!\n");
        return 0;
    }

    if (sodien < 50) {
        dongia = 10000;
    } else if (sodien < 100) {
        dongia = 15000;
    } else if (sodien < 150) {
        dongia = 20000;
    } else if (sodien < 200) {
        dongia = 25000;
    } else {
        dongia = 30000;
    }

    thanhtien = sodien * dongia;

    printf("So dien tieu thu: %d kWh\n", sodien);
    printf("Don gia: %d VND/kWh\n", dongia);
    printf("Tong tien dien: %d VND\n", thanhtien);

    return 0;
}

