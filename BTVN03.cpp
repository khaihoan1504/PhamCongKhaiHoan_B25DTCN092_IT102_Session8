#include <stdio.h>

int main(){
	
	int arr[5];
	int flag = 0;
	
	printf("Gan gia tri cho mang so nguyen co 5 phan tu:\n");
	for (int i = 0; i < 5; i++) {
		scanf("%d", &arr[i]);
	}
	for (int i = 0; i < 5; i++) {
		if (arr[i] % 2 == 0) {
			flag = 1;
			break;
		} 
	}
	
	if (flag == 1) {
		printf("So chan co trong mang la:\n");
		for (int i = 0; i < 5; i++) {
			if (arr[i] % 2 ==0) {
				printf("%5d", arr[i]);
			}
		}
	} else {
		printf("Mang vua nhap la:\n");
		for (int i = 0; i < 5; i++){
			printf("%5d", arr[i]);
		}
	}
	
	
}
