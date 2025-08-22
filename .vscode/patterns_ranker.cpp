#include<stdio.h>
#include<math.h>
int main(){
	int x;
	scanf("%d",&x);
	for(int i=1;i<=((x*2)-1);i++){
		for(int j=1;j<=((x*2)-1);j++){
			if(i==1 || i==((x*2)-1) || j==1 || j==((x*2)-1)){
			printf("%d ",x);
		}
			else{
			printf("%d ",abs(x-i));
		}
		}
		printf("\n");
	}
	return 0;
}
