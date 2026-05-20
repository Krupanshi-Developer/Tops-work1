#include<stdio.h>

int main()
{
	int sum=0,i;
	
	for(i=1;i<=50;i++)
	{
		if(i%2==0)
		{
			sum=sum+i;
			//sum+=i;
		}
	}
	printf("\nSum = %d",sum);
}
