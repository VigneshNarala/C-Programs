#include<stdio.h>
int main (){
	int x,sum=0,su=0,s=0;
	scanf("%d",&x);
	int a[x];
	for(int i=0;i<x;i++){
		scanf("%d",&a[i]);
	}
	for(int i=1;i<=4;i++){
		 sum +=a[i];
	}
	printf("%d\n",sum);
	for(int i=0;i<=5;i++){
		 su +=a[i];
	}
	printf("%d\n",su);
	for(int i=3;i<=6;i++){
		 s +=a[i];
	}
	printf("%d",s);
}
