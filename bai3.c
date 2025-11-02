#include <stdio.h>

int main() {
    int a[5];             
    int i;
    int haveEvenNumber = 0; 

    printf("Nhap 5 so nguyen:\n");
    for (i = 0; i < 5; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            haveEvenNumber = 1;
        }
    }

    if (!haveEvenNumber) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}

