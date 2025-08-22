#include<stdio.h>
int main (){
	int n;
	scanf("%d",&n);
	int star = 1;
	for(int i=1; i<=(n+1)/2; i++){
		for(int j=1; j<=star; j++){
			printf("*");
		}
		star++;
			for(int v=n-1;v>=0;v--){
			printf(" ");
		}
		for(int j=((n+1)/2)-i; j>0; j--){
			printf("*");
		}
	
		printf("\n");
	}
return 0;
}
