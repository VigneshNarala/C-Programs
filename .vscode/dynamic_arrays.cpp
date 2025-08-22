#include<stdio.h>
#include<stdlib.h>
int main (){
	int *ptr;
	ptr = (int*)malloc(2*sizeof(int));
	for (int i=0;i<2;i++){
		scanf("%d",&ptr[i]);
	}
	for(int i =0 ;i<2;i++){
		printf("%d ",ptr[i]);
	}
	ptr = realloc(ptr,4*sizeof(int));
	for (int i=2;i<4;i++){
		scanf("%d",&ptr[i]);
	}
}
