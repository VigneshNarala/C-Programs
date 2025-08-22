#include<stdio.h>
int main(){
    int x,y,count,count1,n,i,z;
    scanf("%d%d",&x,&y);
    for(i=x;i<=y;i++){
		n=i;
		count1 = 0;
		count = 0;
		while(n>0){
			z=n%10;
			
			if(z!=0 && i%z==0){
				count1++;
			}
			count++;
			n/=10;
		}
		if(count1==count){
			printf("%d ",i);
		}
		
}

    return 0;
}







