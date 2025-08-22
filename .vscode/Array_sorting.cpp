#include<stdio.h>
void print_an_array(int *A,int N){
	int i;
	for(i=0;i<N;i++){
		printf("%d ",A[i]);
	}
	printf("\n");
}
void merge(int *A,int l,int m, int h){
	int i=l,j=m+1,k=0;
	int result[h-l+1];
	while(i<=m && j<=h){
		if(A[i]<=A[j]){
			result[k]=A[i];
			i++;
			k++;
		}
		else {
			result[k]=A[j];
			j++;
			k++;
		}
	}
	while(i<=m){
		result[k]=A[i];
		i++;
		k++;
	}
	while (j<=h){
		result[k]=A[j];
		j++;
		k++;
	}
	k=0;
	for(i=l;i<=h;i++){
		A[i]=result[k];
		k++;
	}
}
void merge_Sort(int *A,int l,int h){
    if (l<h){
    int m = (l+h)/2;
    merge_Sort(A,l,m);
    merge_Sort(A,m+1,h);
    merge(A,l,m,h);
}
}
int main (){
	int n;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("Before Sorting\n");
	print_an_array(arr,n);
	merge_Sort(arr,0,n-1);
	printf("After Sorting\n");
	print_an_array(arr,n);
}
