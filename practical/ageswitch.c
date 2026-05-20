#include<stdio.h>

int main()
{
	int age;
	printf("Enter age : ");
	scanf("%d",&age);
	
	if(age<0)
	{
		printf("Enter valid age");
	}
	else
	{
		switch(age)
		{
			case 0 ... 2:
				printf("Infant");
				break;
			case 3 ... 17:
				printf("Minor");
				break;
			case 18 ... 60:
				printf("Adult");
				break;
			case 61 ... 80:
				printf("Senior");
				break;
			default:
				printf("Super senior");
				break;
		}
	}
}
