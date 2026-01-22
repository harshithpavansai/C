#include<stdio.h>
int main()
{
	int a, b;
	scanf("%d %d",&a,&b);
	printf("the sum of %d and %d is: %d\n",a, b, a+b);
	printf("the difference of %d and %d is: %d\n",a, b, a-b);
	printf("the product of %d and %d is: %d\n",a, b, a*b);
	printf("the quotient of %d and %d is: %d\n", a, b, a/b);
	printf("the remainder of %d and %d is: %d\n",a, b, a%b);
}