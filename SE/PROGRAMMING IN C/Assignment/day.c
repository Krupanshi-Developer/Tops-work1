#include<stdio.h>

int main()
{
	int daynum;
	
	printf("Enter number : ");
	scanf("%d",&daynum);
	
	if(daynum==1)
	{
		printf("\n%d is Monday",daynum);
	}
	else if(daynum==2)
	{
		printf("\n%d is Tuesday",daynum);
	}
	else if(daynum==3)
	{
		printf("%d is Wednesday",daynum);
	}
	else if(daynum==4)
	{
		printf("%d is Thursday",daynum);
	}
	else if(daynum==5)
	{
		printf("%d is Friday",daynum);
	}
	else if(daynum==6)
	{
		printf("%d is saturday",daynum);
	}
	else
	{
		printf("%d is sunday",daynum);
	}
}
