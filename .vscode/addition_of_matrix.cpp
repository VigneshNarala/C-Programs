#include<stdio.h>
int main (){
	int n,arr[50][50],brr[50][50],crr[50][50],i,j;
	scanf("%d",&n);
	printf("The size of the matrix is %d x %d\n",n,n);
		printf("Enter the values of First matrix:\n");
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&arr[i][j]);
		}
	}
	printf("Enter the values of Second matrix:\n");
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&brr[i][j]);
		}
	}
	printf("The Resultant Matrix is:");
	for(i=0;i<n;i++){
		printf("\n");
		for(j=0;j<n;j++){
			crr[i][j]=arr[i][j]+brr[i][j];
		printf("%d ",crr[i][j]);
		}
	}
	return 0;
}
