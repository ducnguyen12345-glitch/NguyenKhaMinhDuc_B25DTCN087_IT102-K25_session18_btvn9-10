#include <stdio.h>
#define MAX 100

int kichThuoc = 6; 
void xoaPhanTu(int *mang, int viTri) {
    if (viTri < 0 || viTri >= kichThuoc) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    for (int i = viTri; i < kichThuoc - 1; i++) {
        *(mang + i) = *(mang + i + 1);
    }

    kichThuoc--;
}

int main() {
    int mang[MAX] = {1, 2, 4, 5, 6, 7};

    printf("Mang ban dau: ");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }

    xoaPhanTu(mang, 2);
    printf("\nMang sau khi xoa: ");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }

    return 0;
}

