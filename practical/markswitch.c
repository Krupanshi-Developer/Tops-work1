#include<stdio.h>

int main()
{
	int mark;
	printf("Enter marks :");
	scanf("%d",&mark);
	
	if(mark<0)
	{
		printf("Marks is invalid");
	}
	else
	{
		switch(mark)
		{
			case 80 ... 100:
				printf("A grade");
				break;
			case 70 ... 79:
				printf("B grade");
				break;
			case 50 ... 69:
				printf("C grade");
				break;
			default:
				printf("Fail");
		}
	}
}
