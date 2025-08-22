#include<stdio.h>
void merge(int a[],int lb,int mid,int ub){
    int b[ub-lb+1];
    int i=lb;
    int j=mid+1;
    int k=0;
    while(i<=mid && j<=ub){
        if(a[i]<=a[j]){
            b[k]=a[i];
            i++;
            k++;
        }
        else {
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
        int mid=lb+(ub-lb)/2;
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
    printf("Enter size: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements: ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
     merge_sort(a,0,n-1);
    return 0;
}
