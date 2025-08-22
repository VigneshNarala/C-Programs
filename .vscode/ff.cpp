#include<stdio.h>
int main (){
	float c,f;
	printf("Enter the value of f:");
	scanf("%f",&f);
	c= ((f-32)/9)*5;
	printf("The value of c:%.2f",c);
	return 0;
}
