#include<stdio.h>

int main()
{
	int a;
	
	printf("Enter number : ");
	scanf("%d",&a);
	
	if(a>=80 && a<=100)
	{
		printf("%d A grade",a);
	}
	else if(a>=65 && a<=80)
	{
		printf("%d B grade",a);
	}
	else if(a>=50 && a<=65)
	{
		printf("%d c grade",a);
	}
	else 
	{
		printf("%d fail",a);
	}
}
