#include<stdio.h>

int main()
{
	int sum=0,i;
	
	for(i=1;i<=10;i++)
	{
		sum=sum+i;
		//sum+=i;
	}
	printf("\nSum = %d",sum);
}
