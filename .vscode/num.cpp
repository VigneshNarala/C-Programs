#include<stdio.h>
int main(){
    int x,n,sum=0,pro=1;
    scanf("%d",&x);
   
    while(x!=0){
        n=x%10;
        if(n%2==0){
            sum=sum+n;
        }
        else{
            pro=pro*n;
        }
        x/=10;

    }
    printf("sum=%d\npro=%d",sum,pro);
    return 0;

}
