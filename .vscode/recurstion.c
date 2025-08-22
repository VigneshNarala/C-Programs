#include<stdio.h>
void display (int i){
	if(i>=5) return ;
	printf("%d ",i);
	display(i+1);
}
int main (){
	display (0);
}
