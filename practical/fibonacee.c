#include<stdio.h>

int main()
{
	int i=1,num,val1=0,val2=1,sum;
	printf("Enter number ");
	scanf("%d",&num);
	
	for(i=1;i<=num;i++)
	{
		printf("\t%d",val1);
		sum=val1+val2;
		val1=val2;
		val2=sum;
	}
}
