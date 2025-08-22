#include<stdio.h>
int main (){
    int n,rev=0;
    scanf("%d",&n);
    int a[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&a[i]);
    }
   for(int i=0;i<n;i++){
    int r
     r = r % 10;
    rev = rev*10 + r;
    r=r/10;
   }
   printf("%d ",rev);
}