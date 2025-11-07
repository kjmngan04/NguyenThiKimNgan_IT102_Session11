#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100];
    int maxCount = 0, count;
    int mostFreq; // ph?n t? xu?t hi?n nhi?u nh?t

    // Nh?p s? ph?n t?
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    // Nh?p m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Tìm ph?n t? xu?t hi?n nhi?u nh?t
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        if (count > maxCount) {
            maxCount = count;
            mostFreq = arr[i];
        }
    }

    // In k?t qu?
    printf("\nPhan tu xuat hien nhieu nhat la: %d", mostFreq);
    printf("\nSo lan xuat hien: %d\n", maxCount);

    return 0;
}


