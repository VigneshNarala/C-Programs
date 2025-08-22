#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	while(n){
		int r=n%10;
		n=n/10;
		int x=n%10;
		n=n/10;
		if(r>x ){
			printf("YES");
		}
		else{
			printf("NO");
		}
	}
	
 return 0;
 }
