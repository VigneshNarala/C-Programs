#include<stdio.h>
void add_ten(int a)
{
	a+=10;
	printf("%d\n",a);
}
int main()
{
	int on=5;
	add_ten(on);
	printf("%d\n",on);
}
