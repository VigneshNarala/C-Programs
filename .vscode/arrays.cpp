#include<stdio.h>
int main(){
    int n,norep=1;
    scanf("%d",&n);
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    for(int i = 0 ; i < n ; i++)
    {
         int j,re = 0;
        for(j = 0 ; j < n ; j++)
        {
            if(arr[j] == i){
                re += 1;
                norep = 0;
                break;
            }
        }
        if(re){
            printf("%d ",arr[j]);
        }
    }
    if(norep){
        printf("-1");
    }
    return 0;
}
