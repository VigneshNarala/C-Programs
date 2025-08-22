#include<stdio.h>
int find_key(int arr[], int left ,int right , int target){
    if(left<=right){
        int mid = (left+right)/2;
        if(arr[mid] == target){
            return 1;
        }else if(arr[mid] < target){
            return find_key(arr,mid+1,right,target);
        }else{
            return find_key(arr,left,mid-1,target);
        }
    }
}
int main (){
    int n,m;
    scanf("%d%d",&n,&m);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<m;i++){
        int key;
        scanf("%d",&key);
        int found = find_key(arr,0,n-1,key);
        if(found == 1){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
}