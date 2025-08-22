#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	int arr[n],i,j;
	for ( i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int temp;
	for(i=0;i<n/2;i++){
	temp = arr[n-1-i];
	arr[n-1-i] = arr[i];
	arr[i] = temp;
	}
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
}
