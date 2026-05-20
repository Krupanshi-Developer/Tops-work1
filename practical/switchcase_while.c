#include<stdio.h>

int main()
{
	int i,choice,num1,num2;
	while(1)
	{
		printf("\n\n\n1.Addition \n2.Substraction \n3.Multiplication \n4.Division \n5.Exit");
		printf("\n\nEnter choice : ");
		scanf("%d",&choice);
		
		if(choice==5)
		{
			printf("Byyyyyyyyy");
			break;
		}
		
		printf("\nEnter two number : ");
		scanf("%d",&num1);
		scanf("%d",&num2);
		
		switch(choice)
		{
			case 1:
				printf("\nAddition is %d",num1+num2);
				break;
				
			case 2:
				printf("\nSubstraction is %d",num1-num2);
				break;
				
			case 3:
				printf("\nMultiplication is %d",num1*num2);
				break;
				
			case 4:
				printf("\nDivision is %d",num1/num2);
				break;
				
			default:
				printf("\nInvalid number");
		}
	}
}
