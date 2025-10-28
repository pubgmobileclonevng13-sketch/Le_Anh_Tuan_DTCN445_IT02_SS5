#include <stdio.h>

int main() {
    int tuoi;
    float giaVe = 20000, tienPhaiTra;

    printf("Nhap Tuoi : ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
        return 0;
    }

    if (tuoi < 6)
        tienPhaiTra = 0;
    else if (tuoi <= 18)
        tienPhaiTra = giaVe * 0.5;
    else if (tuoi <= 60)
        tienPhaiTra = giaVe;
    else
        tienPhaiTra = giaVe * 0.7;

    printf("So tien ve : %.0f VNÐ\n", tienPhaiTra);

    return 0;
}

