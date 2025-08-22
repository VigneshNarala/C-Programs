#include<stdio.h>
int main (){
	int n,r;
	scanf("%d",&n);
	 int m=n;
	int even=0,odd=0;
	while(m){
		if(m%2==0){
			even++;
		}
		else{
			odd++;
		}
		m=m/10;
	}
	printf("%d\n%d",even,odd);
	
return 0;
}
