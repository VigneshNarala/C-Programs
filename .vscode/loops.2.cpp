#include<stdio.h>
int main (){
	int n,m,res;
	scanf("%d",&n);
	m=n;
	res=0;
	while(m>0){
		int r=m%10;
	  res=res*10+r;
		m=m/10;
	}
	printf("%d\n%d",res,n);
	return 0;
}
