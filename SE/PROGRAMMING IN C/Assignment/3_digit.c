#include<stdio.h>

int main()
{
	int num;
	
	printf("Enter number : ");
	scanf("%d",&num);
	
	if(num>=100 && num<=999)
	{
		printf("%d is 3 digit.",num);
	}
	else
	{
		printf("%d is not 3 digit.",num);
	}
}
