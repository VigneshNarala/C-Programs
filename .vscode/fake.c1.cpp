#include<stdio.h>
int main (){
	int n,found=0;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int target;
	scanf("%d",&target);
	for(int i=0;i<n;i++){
		int left = 0, right = n-1;
		while(left<=right){
			int mid = (left+right)/2;
			if(arr[mid]==target){
				found = 1;
				break;
			}
			else if(arr[mid]<target){
				left = mid+1;
			}else{
				right = mid-1;
			}
		}
    }
    if(found == 1){
    	printf("YES\n");
	}else{
		printf("NO\n");
	}
}
	
