#include<stdio.h>
int main(){
	int n, sum =0 , tong = 0;
	printf("Nhap vao so phan tu trong mang :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d :",i+1);
		scanf("%dn",&a[i]);
		int check = 0;
	}printf("cac so chan trong mang la :");
	for(int i=0;i<n;i++){
		if(a[i]%2==0){
			printf("%d ",a[i]);
			sum += 1;
		}
	}printf("\n");
	printf("cac so le trong mang la :");
	for(int i=0;i<n;i++){
		if(a[i]%2!=0){
			printf("%d ",a[i]);
			tong += 1;
		}
	}printf("\n");
	printf("tong so chan : %d\n",sum);
	 printf("tong so le : %d\n",tong);
	 return 0;
}
