#include<stdio.h>
int main(){
	int n;
	printf("Nhap vao so nguyen duong n :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}printf("mang sau khi nhap la :");
	for(int i=0;i<n;i++){
		printf(" %d",a[i]);
	}return 0;
} 
