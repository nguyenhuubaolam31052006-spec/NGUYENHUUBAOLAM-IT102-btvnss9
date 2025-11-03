#include<stdio.h>
int main(){
	int a[]= {1,5,2,3,23,5,1,2};
	int n = sizeof(a)/sizeof(int);
	int dem[10]={0};
	int i,j,max = 0;
	for(int i=0;i<n;i++){
		int sum = 0;
		for(int j=0;j<n;j++){
			if(a[i]==a[j]){
				sum++;
			}
		}dem[i]=sum;
		if(sum>max) max = sum ;
	}printf("cac phan tu xuat hien nhieu nhat la : ");
	for( i= 0;i<n;i++){
		int check = 0;
		for ( j=0;j<i;j++){
			if(a[i]==a[j]){
				check=1;
				break ;
			}
		}if(check== 0 && dem[i] == max) printf("%d ",a[i]);
	}printf("\n");
	return 0;
}
