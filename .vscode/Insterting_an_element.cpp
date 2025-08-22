#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	int arr[n],i;
	for(i=0;i<n-1;i++){
		scanf("%d",&arr[i]);
	}
	int key,index;
	scanf("%d%d",&key,&index);
	for(i=n-2;i>=index;i--){
		arr[i+1]=arr[i];
	}
	arr[index]=key;
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
}
