#include<stdio.h>

int main()
{
	int num1,num2,ans;
	
	printf("Enter number 1 : ");
	scanf("%d",&num1);
	
	printf("Entr number 2 : ");
	scanf("%d",&num2);
	
	printf("\n%d>%d=%d",num1,num2,num1>num2);
	printf("\n%d>=%d=%d",num1,num2,num1>=num2);
	printf("\n%d<%d=%d",num1,num2,num1<num2);
	printf("\n%d<=%d=%d",num1,num2,num1<=num2);
	printf("\n%d=%d=%d",num1,num2,num1=num2);
	printf("\n%d==%d=%d",num1,num2,num1==num2);
}
