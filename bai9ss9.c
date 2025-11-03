#include<stdio.h>
int main(){
	int a[] = {1,1,1,2,2,2,2,3,3};
	int n = sizeof(a)/sizeof(int);
	int max = 0;
	int kqua ;
	for(int i =0;i<n;i++){
		int count = 0;
		for(int j =0;j<n;j++){
			if(a[i]== a[j]){
				count++;
			}
		}if(count > max){
		max = count;
		kqua = a[i];
	}
	}printf("Phan tu xua hien nhieu nhat : %d",kqua);
	return 0;
} 
