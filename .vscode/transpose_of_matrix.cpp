#include<stdio.h>
int main (){
	int arr[50][50],brr[50][50];
	int i,j,c,r;
	scanf("%d%d",&c,&r);
	printf("The size of matrix is %d x %d\n",c,r);
	printf("Enter the values of first matrix:\n");
	for(i=0;i<c;i++){
	for(j=0;j<r;j++){
		scanf("%d",&arr[i][j]);
	}
	}
		for(i=0;i<c;i++){
		for(j=0;j<r;j++){
			brr[j][i]=arr[i][j];
      }
   }
   	for(i=0;i<r;i++){
   		printf("\n");
		for(j=0;j<c;j++){
	printf("%d ",brr[i][j]);
	}
	
}
return 0;
}
