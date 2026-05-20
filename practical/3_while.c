#include<stdio.h>

int main()
{
	int sum=0,i=1;
	
	while(i<=50)
	{
		if(i%3==0)
		{
			sum=sum+i;
		}
		i++;
	}
	printf("\nSum : %d", sum);
}
