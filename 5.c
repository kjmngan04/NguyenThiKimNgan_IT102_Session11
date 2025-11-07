#include <stdio.h>
#include <string.h>

int main() {
	int i;
    char arr[5][50] = {"apple", "banana", "orange", "mango", "grape"};
    char input[50];
    int found = 0;  // Bi?n c? d? ki?m tra có tìm th?y hay không

    printf("Nhap chuoi can tim: ");
    fgets(input, sizeof(input), stdin);

    // Xóa ký t? xu?ng dòng '\n' do fgets sinh ra
    input[strcspn(input, "\n")] = '\0';

    // Tìm ki?m tuy?n tính
    for(i = 0; i < 5; i++) {
        if (strcmp(arr[i], input) == 0) {
            printf("Tim thay chuoi '%s' tai vi tri %d\n", input, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang.\n", input);
    }

    return 0;
}

