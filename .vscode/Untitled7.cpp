#include<stdio.h>
int main()
{
	int week;
	scanf("%d",&week);
	if(week==1)
	{
		printf("Monday\n");
	}
	else if (week==2)
	{
		printf("Tuesday\n");
	}
	else if(week==3)
	{
		printf("Wednesday\n");
	}
	else if(week==4)
	{
		printf("Thursday\n");
	}
	else if(week==5)
	{
		printf("Friday\n");
	}
	else if(week==6)
	{
		printf("Satruday\n");
	}
	else if(week==7)
	{
		printf("Sunday\n");
	}
	else
	{
		printf("Please enter numbers from 1 to 7");
	}
}
