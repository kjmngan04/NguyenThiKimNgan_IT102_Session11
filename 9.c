#include <stdio.h>

int main() {
    int n, i, j, k;
    int arr[100];

    // Nh?p s? ph?n t?
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nh?p các ph?n t? c?a m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Lo?i b? ph?n t? trùng l?p
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; ) {
            if (arr[i] == arr[j]) {
                // D?ch các ph?n t? bên ph?i sang trái
                for (k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--; // Gi?m kích thu?c m?ng
            } else {
                j++;
            }
        }
    }

    // In m?ng sau khi lo?i b? trùng l?p
    printf("Mang sau khi loai bo cac phan tu trung lap:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}


