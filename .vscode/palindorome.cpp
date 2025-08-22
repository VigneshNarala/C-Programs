#include<stdio.h>
int main (){
    int x,rev;
    scanf("%d",&x);
    int m=x;
    while(m!=0){
         int n=m%10;
       int rev=rev*10+n;
        m/=10;
    }
    if(rev==m){
        printf("True");
    }
    else{
        printf("False");
    }
}
