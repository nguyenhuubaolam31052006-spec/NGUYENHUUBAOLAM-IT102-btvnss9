#include<stdio.h>
int main(){
	int n;
	printf("Nhap vao so nguyen n :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap vao phan tu thu %d :",i+1);
		scanf("%d",&a[i]);
	}int i= 0,j=n-1;
	while(i<j){
		int temp = a[i];
		a[i] = a[j];
		a[j] = temp;
		i++;
		j--;
	}printf("Mang sau khi dao nguoc la :");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
	
