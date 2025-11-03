#include <stdio.h>

int main() {
	
    int hang, cot;
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);
    int a[hang][cot];
 
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("%5d", a[i][j]);  
        }
        printf("\n");
    }

    return 0;
}

