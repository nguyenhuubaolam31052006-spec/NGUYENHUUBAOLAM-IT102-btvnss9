#include<stdio.h>
int main(){
	int n,sum=0;
	printf("Nhap vao so nguyen duong :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}for(int i=0;i<n;i++){
		sum += a[i];
	}printf("Trung binh cac phan tu la : %.2f",(sum)/(float)n);
	return 0;
}
