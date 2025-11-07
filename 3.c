#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91}; // M?ng dã s?p x?p tang d?n
    int n = sizeof(arr) / sizeof(arr[0]); // S? ph?n t? trong m?ng
    int value;
    int left = 0, right = n - 1, mid;
    int found = -1; // Bi?n luu v? trí tìm th?y (n?u có)

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    // Thu?t toán tìm ki?m nh? phân
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == value) {
            found = mid; // Luu l?i ch? s? tìm th?y
            break;
        } else if (arr[mid] < value) {
            left = mid + 1; // Tìm bên ph?i
        } else {
            right = mid - 1; // Tìm bên trái
        }
    }

    // In k?t qu?
    if (found != -1) {
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", value, found);
    } else {
        printf("Khong tim thay phan tu %d trong mang.\n", value);
    }

    return 0;
}

