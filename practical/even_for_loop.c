#include<stdio.h>

int main()
{
	int num,i;
	printf("Enter number : ");
	scanf("%d",&num);
	
	if(num%2==0)
	{
		for(i=1;i<=10;i++)
		{
			printf("\n%d * %d =%d",num,i,num*i);
		}
	}	
	else
	{
		printf("Enter even number");
	}
}
