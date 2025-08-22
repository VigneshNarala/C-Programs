#include<stdio.h>
void seletion_sort(int arr[],int n){
    int i,j,min;
    for(i =0;i<n;i++){
        min = i;
        for(j=i+1;j<n;j++){
            if(arr[j] < arr[min]){
                min = j;
                int temp = arr[i];
                 arr[i] = arr[min];
                 arr[min] = temp;
            }
        }
    }
    for(int k= 0;k<n;k++){
        printf("%d ",arr[k]);
    }
}
int main (){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    seletion_sort(arr,n);
}