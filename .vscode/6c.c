#include<stdio.h>
void checkevenodd(int n);
int main()
{
	int n;
	scanf("%d",&n);
	checkevenodd(n);
}
void checkevenodd(int n)
{
	if(n%2==0)
	{
		printf("Even");
	}
	else
	{
		printf("Odd");
	}
}
