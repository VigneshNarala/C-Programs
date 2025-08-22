#include<stdio.h>
int fact(int n)
{
	if(n> 1)
	{
		return n*fact(n-1);
	}
	else{
		return 1;
	}
}
int main()
{
	int num;
	scanf("%d",&num);
	if(num<0)
	{
		printf("factioral is not defined for negative numbers");
	}
	else
	{
		int result=fact(num);
		printf("%d",result);
	}
}
