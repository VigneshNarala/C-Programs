#include<stdio.h>
int main(){
    int x,res=0;
    scanf("%d",&x);
    int m=x;
    while(m!=0){
        int n=m%10;
        res=res*10+n;
        m/=10;
    }
    if(res==x){
        printf(" %d %d Palindrome" ,res,x);
    }
    else{
        printf(" Not Palindrome");
    }
    return 0;
}
