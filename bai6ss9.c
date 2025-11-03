#include<stdio.h>
int main(){
	int n,number;
	printf("Nhap vao so nguyen n :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap vao phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}printf("nhap vao gia tri can tim :");
	scanf("%d",&number);
	int check = 0;
	for(int i=0;i<n;i++){
		if(a[i]==number){
			printf(" xuat hien trong mang va o vi tri %d",number,a[i]);
			check = 1;
		}
	}if(check == 0){
		printf("Khong tim thay so");
	}return 0;
}
