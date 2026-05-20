#include<stdio.h>

int main()
{
	int i,choice,num,sum=0,fact=1;
	while(1)
	{
		printf("\n\n\n\n1.Check number is even \n2.Find factorial \n3.Find sum of n number \n4.Print Table \n5.Exit");
		printf("\nEnter Choice : ");
		scanf("%d",&choice);
		
		if(choice<=0)
		{
			printf("Byyy");
			break;
		}
		
		if(choice==5)
		{
			printf("Byyy");
			break;
		}
		
		printf("Enter Number :");
		scanf("%d",&num);
		if(num<=0)
		{
			printf("Enter valid number");
			break;
		}
		switch(choice)
		{
			case 1:
                if(num%2==0)
                {
                    printf("Even number");
            	}
                else
                {
                    printf("Odd number");
            	}
                break;
                
            case 2:
            	for(i=1;i<=num;i++)
            	fact=fact*i;
            	printf("Factorial is %d",fact);
            	break;
            	
            case 3:
            	for(i=1;i<=num;i++)
            	sum=sum+i;
            	printf("Sum is %d",sum);
            	break;
            	
            case 4:
            	for(i=1;i<=10;i++)
            	printf("\n%d * %d = %d",num,i,num*i);
            	break;
            	
            default:
            	printf("Invalid Choice");
		}
    }
}

