#include<stdio.h>
int main()
{
	int amount,tax,total_amount,units;
	scanf("%d",&units);
	if(units<100)
	{
		amount=units*1.2;
	}
	else if(units >=100 && units<150)
	{
		amount+=(units-99)*1.5;
	}
	else if(units>=150 && units<200)
	{
		amount+=(units-149)*2.0;
	}
	else
	{
		amount+=(units-199)*3.0;
	}
	tax=amount*0.2;
	total_amount = amount +tax;
	printf("%d",total_amount);
}
