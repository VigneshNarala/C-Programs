#include<stdio.h>
int add(int *ar,int i,int size){
	if(i>=size) return 0;
  return ar[i]+add(ar,i+1,size);
	}
int main (){
	int i,n;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
}
    printf("%d",add(a,i,n));
}
