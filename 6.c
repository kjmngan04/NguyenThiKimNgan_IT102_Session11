#include <stdio.h>

int main() {
    int arr[100];
    int n, i;
    int max1, max2;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Ki?m tra s? ph?n t?
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    // Nh?p m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Kh?i t?o giá tr? ban d?u
    if (arr[0] > arr[1]) {
        max1 = arr[0];
        max2 = arr[1];
    } else {
        max1 = arr[1];
        max2 = arr[0];
    }

    // Tìm ph?n t? l?n nh?t và l?n th? hai
    for (i = 2; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    // Ki?m tra xem có ph?n t? l?n th? hai không
    if (max1 == max2) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}


