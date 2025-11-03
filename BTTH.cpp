#include <stdio.h>
#include <stdlib.h>
int main(){
	int choose;
	const int max = 100;
	int arr[max];
	int n = 0;
	int x;
	int insertPositionType; //Kieu vi tri se chen (dau,cuoi,giua)
	int insertPosition; //Vi tri can chen
	int value, found; //Gia tri can tim
	
	while(1){
		printf("\n========= QUAN LY DANH SACH SO NGUYEN =========");
		printf("\n|1. Them phan tu vao vi tri bat ky            |");
		printf("\n-----------------------------------------------");
		printf("\n|2. Xoa phan tu o vi tri bat ky               |");
		printf("\n-----------------------------------------------");
		printf("\n|3. Cap nhat gia tri tai vi tri bat ky        |");
		printf("\n-----------------------------------------------");
		printf("\n|4. Tim kiem phan tu trong mang               |");
		printf("\n-----------------------------------------------");
		printf("\n|5. Hien thi mang                             |");
		printf("\n-----------------------------------------------");
		printf("\n|6. Thoat chuong trinh                        |");
		printf("\n===============================================");
		printf("\nMoi ban chon: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				printf("Nhap phan tu can them: ");
				scanf("%d",&x);
				
				printf("Ban muon them vao dau,duoi hay o vi tri bat ky (1-dau, 2-duoi, 3-bat ky): ");
				scanf("%d",&insertPositionType);
				
				switch(insertPositionType){
					case 1:
						if(n==0){ //Mang chua co phan tu nao
							arr[n] = x;
							n++;
						}else{
							//Kiem tra mang da day hay chua?
							if(n>=max){
								printf("Mang da day, khong the them phan tu");
							}else{
								//Don cac phan tu ve sau 1 o
								for(int j=n;j>0;j--){
									arr[j] = arr[j-1];
								}
								arr[0] = x;
								n++;
							}
						}
						break;
					case 2:
						//kiem tra mang da day hay chua thoi?
						if(n>=max){
							printf("Mang da day, khong the them phan tu!");
						}else{
							arr[n] = x;
							n++;
						}
						break;
					case 3:
						//chen vi tri bat ky
						if(n==0){
							arr[n] = x;
							n++;
						}else{
							if(n>=max){
								printf("Mang da day, khong the them phan tu");
							}else{
								printf("Nhap vi tri can chen phan tu: ");
								scanf("%d",&insertPosition);
								if(insertPosition>0 && insertPosition<n){
									//Doi cac phan tu vi tri can chen sang ben phai 1 o
									for(int j=n;j>insertPosition;j--){
										arr[j] = arr[j-1];
									}
									arr[insertPosition] = x;
									n++;
								}else{
									printf("Vi tri can chen khong dung!");
								}
							}
						}
						break;
					default:
						printf("Loi!, ban phai nhap 1,2 hoac 3");
				}
				break;
			case 2:
				break;
			case 3:
				break;
			case 4:
				printf("Nhap gia tri can tim trong mang: ");				
				scanf("%d",&value);
				
				found = 0;
				for(int i=0;i<n;i++){
					if(arr[i]==value){
						found++;
					}
				}
				printf("Gia tri %d xuat hien %d lan trong mang",value,found);
				
				if(found>0){
					printf("\nTai cac vi tri: \n");
					for(int i=0;i<n;i++){
						if(arr[i]==value){
							printf("%5d",i);
						}
					}
				}
				break;
			case 5:
				printf("\nCac phan tu cua mang: \n");
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				break;
			case 6:
				exit(0);
				break;
			default:
				printf("Loi!, ban phai tu 1 den 6");
		}
	}
}

