#include<stdio.h>

int main()
{
	int num,i=1,fact=1;
	printf("Enter number ");
	scanf("%d",&num);
	
	do
	{
		fact=fact*i;
		i++;
	}while(i<=num);
	
	printf("\nFactorial number is %d",fact);
}
