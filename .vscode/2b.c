#include<stdio.h>
int main()
{
	int n,rev=0,r,m;
	scanf("%d",&n);
	m=n;
	while(n!=0)
	{
		r=m%10;
		rev=rev*10+r;
		m/=10;
	}
	if(rev==n)
	{
		printf("Palindrome");
	}
	else
	{
		printf("Not a palindrome");
	}
}
