#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	const int max = 100;
	int arr[max];
	int n, choose;
	int flag, isSorted = 0, temp, x, found, low, hight, mid;
	
	
	do{
		printf("\n-------- MENU ----------");
		printf("\n1. Nhap vao mang n phan tu so nguyen");
		printf("\n2. Hien thi mang vua nhap");
		printf("\n3. Hien thi cac phan tu la so nguyen to cua mang");
		printf("\n4. Sap xep mang giam dan va hien thi");
		printf("\n5. Tim kiem phan x theo tim kiem nhi phan");
		printf("\n6. Thoat");
		
		printf("\nMoi chon chuc nang: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				do{
					printf("Nhap vao so phan tu cua mang: ");
					scanf("%d",&n);
					if(n<1 || n>100){
						printf("Nhap lai n \n");
					}
				}while(n<1 || n>100);
				
				for(int i=0;i<n;i++){
					printf("Nhap phan tu arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				break;
			case 2:
				printf("\nMang cac phan tu: \n");
				for(int i=0;i<n;i++){
					printf("%d  ",arr[i]);
				}
				break;
			case 3:
				printf("\nCac phan tu la so nguyen to cua mang: \n");
				for(int i=0;i<n;i++){
					flag = 1;
					for(int j=2;j<=sqrt(arr[i]);j++){
						if(arr[i]%j==0){
							flag = 0;
							break;
						}
					}
					if(flag==1 && arr[i]>1){
						printf("%d  ",arr[i]);
					}
				}
				break;
			case 4:
				for(int i=0;i<n;i++){
					for(int j=0;j<n-1-i;j++){
						if(arr[j]<arr[j+1]){
							temp = arr[j];
							arr[j] = arr[j+1];
							arr[j+1] = temp;
						}
					}
				}
				printf("\nMang sap xep giam dan: \n");
				for(int i=0;i<n;i++){
					printf("%d  ",arr[i]);
				}
				isSorted = 1;
				break;
			case 5:
				if(isSorted==0){
					printf("\nMang chua duoc sap xep nen khong tim kiem theo nhi phan duoc");
				}else{
					printf("Nhap phan tu can tim: ");
					scanf("%d",&x);
					
					found = 0;
					low = 0;
					hight = n-1;
					while(low<=hight){
						mid = (low+hight)/2;					
						if(arr[mid]==x){
							found++;
							break;
						}else{
							if(arr[mid]>x){
								//Tim khoang duoi
								low = mid+1;
							}else{
								//Tim khoang tren
								hight = mid-1;
							}
						}
					}
					if(found==0){
						printf("\nPhan tu %d khong xuat hien trong mang",x);
					}else{
						//Day mid ve vi tri xuat hien dau tien cua phan tu x					
						while(mid>=0 && arr[mid]==x){					
							mid--;
						}
						mid++; // do thoat vong lap tren thi mid=-1 hoac arr[mid]!=x
						printf("\nPhan tu %d xuat hien trong mang tai cac vi tri: ",x);
						while(arr[mid]==x){
							printf("%d  ",mid);
							mid++;
						}
					}
				}
				break;
			case 6:
				exit(0);
			default:
				printf("\nLoi - ban khong nhap tu 1 den 6");
		}
	}while(1);
}

