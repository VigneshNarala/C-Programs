#include<stdio.h>
int main()
{
    int n,count=0,sum=0,add=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            sum++;
            for(int j=1;j<=i;j++)
            {
                if(i%j==0)
                {
                    count++;
                    if(count==2)
                    {
                        add++;
                    }
                }
            }
        }
    }
    printf("%d",sum-add);
}
