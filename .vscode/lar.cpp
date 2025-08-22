#include<stdio.h> 
int main (){
	int x,temp,lar=0;
	scanf("%d",&x);
    while(x>0){
    	temp=x;
	temp=temp%10;
    if(temp>lar){
    	lar=temp; 	
	}
	x=x/10;
}
    printf("%d",lar);
}
