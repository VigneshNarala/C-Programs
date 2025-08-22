#include<stdio.h>
int main (){
	int i,t[4];
	t[3]=0;
//    scanf("%d",&x);
   // printf("%d",fun(x));
   for(i=1;i>=0;i--){
   	t[i]=t[3]*i;
   }
   printf("%d",t[1]);
}
