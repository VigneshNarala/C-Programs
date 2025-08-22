#include<stdio.h>
int main()
{
	int n,first=0,second,next,i;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("%d ",first);
		next=first+second;
		first=second;
		second=next;
	}
}
