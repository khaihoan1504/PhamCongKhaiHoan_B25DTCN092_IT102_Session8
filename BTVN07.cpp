#include <stdio.h>

int main() {
	
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    
    for (int i = 0; i < n; i++) {
        int x;
        do {
            printf("Nhap phan tu a[%d]: ", i);
            scanf("%d", &x);
            if (x % 2 == 0) {
                printf("So vua nhap la so chan, vui long nhap lai !\n");
            }
        } while (x % 2 == 0);
        a[i] = x;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

