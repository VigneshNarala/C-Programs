#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	int star = 1;
	for(int i=1; i<=n; i++){
		for(int v=n-i;v>0;v--){
			printf(" ");
		}
		for(int j=1; j<=star; j++){
			printf("*");
		}
		star+=2;
			for(int v=n-i;v>0;v--){
			printf(" ");
			}
		   printf("\n");
	
	} 
	
return 0;
}

