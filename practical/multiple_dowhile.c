#include <stdio.h>

int main()
{
	int i=1,num;
	printf("Enter number: ");
	scanf("%d",&num);
	
	do
	{
		printf("\n%d * %d = %d",num,i,num*i);
		i++;
	}while(i<=10);
}
