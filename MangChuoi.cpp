#include <stdio.h>
#include <string.h>
int main(){
	//Mang ki tu thi chi so 100 la so phan tu lon nhat
	//50 la so ki tu toi da cua 1 phan tu 
	char arr[100][50];   //Nhap duoc toi da 100 ho ten, moi ho ten toi da 50 ki tu
	char fullName[50];
	int found = 0;
	
	int n;
	
	do{
		printf("Nhap so sinh vien: ");
		scanf("%d",&n);
		if(n<0 || n>100){
			printf("Nhap lai n \n");
		}
	}while(n<0 || n>100);
	
	fflush(stdin); //Do dung ham scan o tren nen phai xoa bo nho dem
	for(int i=0;i<n;i++){
		printf("Nhap vao ho ten sinh vien thu %d: ",(i+1));
		gets(arr[i]);
	}
	
	printf("\n\nDanh sach ho ten cac sinh vien: \n");
	for(int i=0;i<n;i++){
		printf("%s \n",arr[i]);
	}
	
	//Tim kiem:
	printf("Nhap ho ten sinh vien can tim: ");
	gets(fullName);
	found = 0;
	for(int i=0;i<n;i++){
		if(strcmp(arr[i],fullName)==0){
			found++;
			break;
		}
	}
	if(found==0){
		printf("Sinh vien %s khong xuat hien trong danh sach",fullName);
	}else{
		printf("Sinh vien %s xuat hien trong danh sach",fullName);
	}
}

