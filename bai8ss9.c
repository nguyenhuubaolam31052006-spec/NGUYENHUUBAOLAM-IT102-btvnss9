#include<stdio.h>
#include<math.h>
int main(){
	int n ;
	printf("Nhap so phan tu cua mang :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap vao phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}int tong = 0;
	printf("Cac so nguyen to trong mang la :");
	for(int i=0;i<n;i++){
		int check = 0;
		if(a[i]<2){
			continue ;
		}for(int j=2;j<=sqrt(a[i]);j++){
			if(a[i]%j == 0){
				check = 1;
				break ;
			}
			}if(check == 0){
			printf("%d ",a[i]);
			tong += a[i];
		}
	}printf("\nTong cac so nguyen to trong mang :%d",tong);
	return 0;
}
	

