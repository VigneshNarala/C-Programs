#include<stdio.h>
void merge(int *a,int lb,int mid,int ub){
    int b[ub-lb+1];
    int i=lb;
    int j=mid+1;
    int k=0;
    while(i<=mid && j<=ub){
        if(a[i]<a[j]){
            b[k]=a[i];
            i++;
            k++;
        }
        else{
            b[k]=a[j];
            j++;
            k++;
        }
    }
    while(i<=mid){
        b[k]=a[i];
        i++;
        k++;
    }
    while(j<=ub){
        b[k]=a[j];
        j++;
        k++;
    }
    for(k=0;k<ub-lb+1;k++){
       a[lb+k]=b[k];
    }
}
void merge_sort(int a[],int lb,int ub){
    if(lb<ub){
        int mid=(lb+ub)/2;
        merge_sort(a,lb,mid);
        merge_sort(a,mid+1,ub);
        merge(a,lb,mid,ub);
        for(int i=lb;i<=ub;i++){
            printf("%d ",a[i]);
        }
        printf("\n");
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    merge_sort(a,0,n-1);
}


#include<stdio.h>
void print_array(int *A, int s){
	for(int i=0;i<s;i++){
		printf("%d ",A[i]);
	}
	printf("\n");
}
int partition(int *a, int l,int h){
	int pivot=a[l];
	int k=0,result[h-l+1];
	for(int i=l+1;i<=h;i++){
		if(a[i]<=pivot){
			result[k++]=a[i];
		}
	}
	result[k]=a[l];
	int output_index=l+k;
	k++;
	for(int i=l+1;i<=h;i++){
		if(a[i]>pivot){
			result[k++]=a[i];
		}
	}
	k=0;
	for(int i=l;i<=h;i++){
		a[i]=result[k];
		k++;
	}
    return output_index;	
}
void quick_sort(int *a, int l, int h){
	if(l<h){
		int p = partition(a,l,h);
		quick_sort(a,l,p-1);
		quick_sort(a,p+1,h);
	}
}
int main(){
	int n;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("before:");
	print_array(arr,n);
	//mquick sort
	quick_sort(arr,0,n-1);
	printf("AFTER:");
	print_array(arr,n);
	return 0;
	
}