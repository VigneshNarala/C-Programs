#include<stdio.h>
#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		int count=0;
		for(int j=1;j<i;j++)
		{
			if(i%j==0)
			{
				count++;
			}
		}
		if(count==1)
		printf("%d ",i);
	}
}
