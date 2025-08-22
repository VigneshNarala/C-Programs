#include<stdio.h>
void display (int i){
	if(i >= 10) return ;
	printf(" %d GOOD MORNING\n",i);
  display(i+1);
}
int  main (){
	display (8);
}

