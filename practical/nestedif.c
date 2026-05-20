#include<stdio.h>

int main()
{
	int age,weight;
	printf("Enter age : ");
	scanf("%d",&age);
	
	if(age>=18)
	{
		printf("Enter weight : ");
		scanf("%d",&weight);
		if(weight>=55)
		{
			printf("User can aligible to donate blood.");
		}
		else
		{
			printf("User can't aligible to donate blood.");
			
		}
	}
	else
	{
		printf("user can't donate blood.");
	}
}
