#include<stdio.h>

int main()
{
	int num,i=1,fact=1;
	printf("Enter number ");
	scanf("%d",&num);
	
	for(i=1;i<=num;i++)
	{
		fact=fact*i;
	}
	printf("\nFactorial number is %d",fact);
}
