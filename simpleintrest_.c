#include<stdio.h>
int main()
{
	int principle;
	int time;
	int rate_of_intrest;
	float simple_intrest;
	printf("enter the principle:");
	scanf("%d",&principle);
	printf("enter the time:");
	scanf("%d",&time);
	printf("enter the rate of intrest:");
	scanf("%d",&rate_of_intrest);
	simple_intrest=principle*time*rate_of_intrest/100;
	printf("the simple_intrest is :%f",simple_intrest);
}