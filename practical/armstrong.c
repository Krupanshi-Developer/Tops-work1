#include<stdio.h>

int main()
{
    int num,a,b,sum=0;

    printf("Enter number: ");
    scanf("%d",&num);

    a=num;

    while(num>0)
    {
        b=num%10;
        sum=sum+(b*b*b);
        num=num/10;
    }

    if(sum==a)
    {
        printf("Armstrong Number");
    }
    else
    {
        printf("Not an Armstrong Number");
    }
}
