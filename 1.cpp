#include <stdio.h>

int main() {
    int n, x, i;
    int arr[100];
    int found = 0;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay tai vi tri: %d\n", i);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Khong tim thay\n");
    }

    return 0;
}

