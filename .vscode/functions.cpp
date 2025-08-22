#include<stdio.h>
int calculatearea (int b,int h)
{
	return b*h/2 ;
}
int main ()
{
	int b ,h ,area;
	scanf("%d %d ",&b,&h);
	area=calculatearea(b,h);
	printf("%d\n%d\n%d ",b,h,area);
	
}
