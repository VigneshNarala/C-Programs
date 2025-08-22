#include<stdio.h>
int main ()
{
    int max , a , b , i , lcm;
    scanf("%d %d",&a,&b);
    if ( a > b)
    max = a ;
    else
    max = b;
    for(i=max; ;i++)
    {
        if ( i% a == 0 &&  i% b == 0 && a * b  )
        lcm = i ;
    }
    printf("%d",lcm);
}
