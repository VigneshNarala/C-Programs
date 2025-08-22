w#include<stdio.h>
int main (){
    int x,rev=1;
    scanf("%d",&x);
    int m=x;
    while(m!=0){
         int n=m%10;
       int rev=rev*10+n;
        m/=10;
    }

        printf("%d",rev);
}
