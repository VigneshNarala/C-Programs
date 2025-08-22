#include<stdio.h>
int main (){
	int n,m,i,j,count=0;
	scanf("%d",&n);
	for(i=1;i<n;i++){
		for(j=1;j<n;j++){
			if(i%n==0){
				count++;
			}
			if(j%n==0){
				count++;
			}
			if(count==2){
				m=i;
			}
		}
	}
	printf("%d",count);
	return 0;
}
