#include <stdio.h>

int main(){
	int i,j;
	int n;
	int choice;
	int arr[100];
	int sorted;
	do{
			
	printf("\n********************MENU*********************");
	printf("\n1.Nhap gia tri n phan tu");
	printf("\n2.in gia tri cac phan tu cua mang");
	printf("\n3.Tinh va in tong, trung binh cong cac phan tu cua mang");
	printf("\4.In ra gia tri lon nhat va gia tri nho nhat cua mang");
	printf("\n5.Sap xep mang: ");
	printf("\n   a.Sap xep mang tang dan theo thuat toan Bubble Sort");
	printf("\n   b.Sap xep mang giam dan theo thuat toan Seletion Sort");
	printf("\n   c.Sap xep mang tang dan theo thuat toan Insertion Sort");
	printf("\n6.Tim kiem phan tu theo gia tri nhap vao tu ban phim");
	printf("\n7.Xoa phan tu theo chi so phan tu nhap tu ban phim");
	printf("\n8.Chen mot phan tu vao mang voi chi so va gia tri nhap tu ban phim");
	printf("\n9.Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim");
	printf("\n10.Thoat");
	printf("\nVui long chon: ");
	scanf("%d", choice);
	
	switch(choice){
		case 1:{
			printf("Nhap so phan tu thu n: ");
			scanf("%d", &n);
			if(i<=0 || i>100){
				printf("Khong hop le. Vui long chon lai\n");
				n = 0;
				break;
				}
				for(i=0; i<n; i++){
					printf("arr[%d] = ", i);
					scanf("%d", &arr[i]);
			}
			sorted = 0;
			break;
		}
		case 2:{
			if(n==0){
				printf("Mang rong\n");
			}
			printf("Mang hien tai: ");
			for( i = 0; i<n; i++){
				printf("arr[%d] = %d", i, arr[i]);
			}
			break;
		}
		case 3:{
			if(n==0){
				printf("mang rong\n");
				break;
			}
			int sum = 0;
			for(i=0;i<n;i++){
				sum += arr[i];
			}
			printf("tong = %d, trung binh cong = %.2f \n",sum, (float)sum/n);
			break;
		}
	}
		
	}while(1);
	}
	
