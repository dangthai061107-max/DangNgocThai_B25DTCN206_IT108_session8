#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        int x;
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &x);
            if (x % 2 == 0) {
                printf("=> Loi: %d la so chan, vui long nhap lai!\n", x);
            }
        } while (x % 2 == 0); 

        arr[i] = x;
    }

    printf("\nMang gom cac so le la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

