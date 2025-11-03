#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nCac phan tu la so nguyen to trong mang la: ");
    int hasPrime = 0;

    for (int i = 0; i < n; i++) {
        int num = arr[i];
        if (num < 2) continue;

        int isPrime = 1;
        for (int j = 2; j <= sqrt(num); j++) {
            if (num % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", num);
            hasPrime = 1;
        }
    }

    if (!hasPrime) {
        printf("Khong co so nguyen to nao trong mang.");
    }

    return 0;
}

