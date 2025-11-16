#include <stdio.h>
#define MAX 100   

void themPhanTu(int *mang, int giaTriMoi, int viTri, int kichThuoc) {
    if (viTri < 0 || viTri > kichThuoc) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = kichThuoc; i > viTri; i--) {
        *(mang + i) = *(mang + i - 1);
    }

    *(mang + viTri) = giaTriMoi;

    kichThuoc++;
}

int main() {
    int mang[MAX] = {10, 20, 30, 40, 50};
	int kichThuoc = 5;
    printf("Mang ban dau: ");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }

    themPhanTu(mang, 99, 2, kichThuoc);
    printf("\nMang sau khi them: ");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }

    return 0;
}

