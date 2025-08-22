#include<stdio.h>
void print_an_array(int *A,int N){
	int i;
	for(i=0;i<N;i++){
		printf("%d ",A[i]);
	}
	printf("\n");
}
int partition(int *A,int l,int h){
	int p = A[l];
	int k=0,res[h-l+1];
	for(int i=l+1;i<=h;i++){
		if( A[i] <= p){
			res[k++]=A[i];
		}
	}
	int output_index=l+k;
	res[k++]=p;
	for(int i=l+1;i<=h;i++){
		if( A[i] > p){
			res[k++]=A[i];
		}
	}
	k=0;
	for(int i=l;i<=h;i++){
		A[i]=res[k];
		k++;
	}
	return output_index;
}
void quick_sort(int *A,int l,int h){
	if(l<h){
	int pr = partition(A,l,h);
	    quick_sort(A,l,pr-1);
		quick_sort(A,pr+1,h);	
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
	quick_sort(arr,0,n-1);
	printf("After Sorting\n");
	print_an_array(arr,n);
}
