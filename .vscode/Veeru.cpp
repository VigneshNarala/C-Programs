#include<stdio.h>
void f(int i){
	i++;
}
int main (){
	int i=1;
	f(i);
	printf("%d",i);
}
