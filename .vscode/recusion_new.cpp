#include<stdio.h>
int fib (int x){
	if(x==1){
		return 0;
	}
	if(x==2){
		return 1;
	}
	return fib(x-1)+fib(x-2);
}
int main (){
	int a;
	scanf("%d",&a);
	printf("%d",fib(a));
}

