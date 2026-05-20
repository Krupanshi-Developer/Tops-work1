#include<stdio.h>

int main()
{
	int i,num,choice,sum=0,fact=0,count=0,rem,temp;
	while(1)
	{
		printf("\n\n\n1.Prime number \n2.No of digits \n3.Sum of digits \n4.Perfect number \n5.Armstrong number \n6.Exit");
		printf("\nEnter Choice : ");
		scanf("%d",&choice);
		
		if(choice<=0)
		{
			printf("Byyy");
			break;
		}
				
		if(choice==6)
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
				for(i=1;i<=num;i++)
        		{
            		if(num%i==0)
            		{
                		fact++;
            		}
        		}
        		if(fact==2)
        		{
        			printf("Prime Number");
    			}
        		else
        		{
            		printf("Not a Prime Number");
    			}
        		break;
        
        	case 2:
    			while(num>0)
            	{
                	count++;
                	num=num/10;
            	}
		    	printf("Total Digits %d",count);
				break;
		
			case 3:
				while(num>0)
            	{
                	rem=num%10;
                	sum=sum+rem;
                	num=num/10;
            	}
				printf("Sum of Digits %d", sum);
				break;
		
			case 4:
				for(i=1;i<num;i++)
            	{
                	if(num% i==0)
                	{
                    	sum=sum+i;
                	}
            	}
				if(sum==num)
				{
					printf("Perfect Number");
				}
        		else
        		{
        			printf("Not a Perfect Number");	
				}
            	break;
            
        	case 5:
        		temp=num;
            	sum=0;
				while(num>0)
            	{
               		rem=num%10;
                	sum=sum+(rem*rem*rem);
                	num=num/10;
            	}
				if(sum==temp)
				{
					printf("Armstrong Number");
				}
            	else
            	{
            		printf("Not an Armstrong Number");	
				}
            	break;
            
        	default:
        		printf("Invalid choice");
		}		
	}
}
