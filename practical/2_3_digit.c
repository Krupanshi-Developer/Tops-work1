#include<stdio.h>

int main()
{
	int a;
	printf("Enter number : ");
	scanf("%d",&a);
	
	if(a>=10 && a<=99)
	{
		printf("%d is 2 digit.",a);
	}
	else if(a>=100 && a<=999)
	{
		printf("%d is 3 digit.",a);

	}
	else
	{
		printf("number is single.");
	}
}
