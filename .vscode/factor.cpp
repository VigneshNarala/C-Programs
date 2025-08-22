#include<stdio.h>
int main (){
	int x,y,sum =0;
	scanf("%d%d",&x,&y);
	for(int i =0; i<=x;i++){
		if(x%i==0){
		 	printf("%d ",sum);
		}
	}
}
