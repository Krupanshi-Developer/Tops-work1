#include<stdio.h>

int main()
{
	int num,i=1,sum=0;
	printf("Enter number ");
	scanf("%d",&num);
	
	do
	{
		sum=sum+i;
		i++;
	}while(i<=num);
	
	printf("\nSum is %d",sum);
}
