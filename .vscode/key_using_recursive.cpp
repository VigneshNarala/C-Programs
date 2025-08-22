#include<stdio.h>
int fun(int *arr,int n,int i,int key)
{
	for(i=0;i<n;i++)
	{
		if(arr[i]==key)
		{
	    	return i;
		}
	}
	return -1;
}
/*int linear_search(int *A,int size,int i,int key){
	if(A[i]!=key) return -1;
	return size;}*/
int main ()
{
	int n,i;
	scanf("%d",&n);
	int ar[n];
	for(i=0;i<n;i++){
		scanf("%d",&ar[i]);
	}
	int ke;
	scanf("%d",&ke);
	printf("%d",fun(ar,n,i,ke));
}
