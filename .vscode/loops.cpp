#include<stdio.h>
void hello(int a, int i){
	if(i==a){
      	printf("world\n");
      	return;
	  }
    printf("Hello world\n");
	hello(a,i+1);
}

int main(){
     int a = 10;
     hello(10,0);
     
}

	
