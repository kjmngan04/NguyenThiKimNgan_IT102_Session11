#include <stdio.h>

int main() {
    int i,n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de tinh toan!\n");
        return 0;
    }

    int arr[n];
    printf("Nhap gia tri co phieu tung thang:\n");
    for (i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int buy_price = arr[0];
    int min_loss = 0;     // Luu l? nh? nh?t (âm)
    int found_loss = 0;   // C? ki?m tra có l? hay không

    for (i = 1; i < n; i++) {
        int diff = arr[i] - buy_price;
        if (diff < 0) { // B? l?
            if (!found_loss || diff > min_loss) {
                min_loss = diff;
                found_loss = 1;
            }
        }
    }

    if (found_loss)
        printf("Ban se lo it nhat %d (khi ban vao thang thich hop).\n", -min_loss);
    else
        printf("Ban se co lai, khong co lo!\n");

    return 0;
}

