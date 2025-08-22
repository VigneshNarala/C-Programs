#include<stdio.h>
int main (){
    int x,rev=0;
    scanf("%d",&x);
    int m=x;
    while(m!=0){
         int n=m%10;
        rev=rev*10+n;
        m/=10;
    }
     printf("%d",rev);
}
