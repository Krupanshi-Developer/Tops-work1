#include<stdio.h>

int main()
{
	int i=1,num,rem,div;
	
	printf("Enter number ");
	scanf("%d",&num);
	int count=0;
	
	while(num!=0)
	{
		rem=num%10;
		count++;
		num=num/10;
	}
	printf("Total no od digits are %d",count);
}
